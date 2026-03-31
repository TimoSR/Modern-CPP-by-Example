#include <map>
#include <string>
#include <vector>

using namespace std;

class GraphicsStackCapabilities {
private:
    bool hasVulkanInfo = false;
    bool hasCargo = false;
    bool hasCmake = false;
    bool hasNinja = false;
    bool hasWindowsSdk = false;

public:
    GraphicsStackCapabilities(bool vulkanInfo, bool cargo, bool cmake, bool ninja, bool windowsSdk)
        : hasVulkanInfo(vulkanInfo), hasCargo(cargo), hasCmake(cmake), hasNinja(ninja), hasWindowsSdk(windowsSdk) {
    }

    bool canStartVulkan() const {
        return hasVulkanInfo;
    }

    bool canStartWgpuRust() const {
        return hasCargo;
    }

    bool canRunCmakeProjects() const {
        return hasCmake && hasNinja;
    }

    bool canStartDirectX() const {
        return hasWindowsSdk;
    }
};

GraphicsStackCapabilities detectGraphicsStackFromFlags(map<string, bool> commandPresence) {
    bool hasVulkanInfo = commandPresence["vulkaninfo"];
    bool hasCargo = commandPresence["cargo"];
    bool hasCmake = commandPresence["cmake"];
    bool hasNinja = commandPresence["ninja"];
    bool hasWindowsSdk = commandPresence["windows_sdk"];

    return GraphicsStackCapabilities(hasVulkanInfo, hasCargo, hasCmake, hasNinja, hasWindowsSdk);
}

vector<string> recommendedLearningOrder(GraphicsStackCapabilities capabilities) {
    vector<string> order;

    if (capabilities.canStartVulkan()) {
        order.push_back("vulkan_frame_pattern");
    }
    if (capabilities.canStartWgpuRust()) {
        order.push_back("wgpu_frame_pattern");
    }
    if (capabilities.canStartDirectX()) {
        order.push_back("directx12_frame_pattern");
    }
    order.push_back("opengl_frame_pattern");

    return order;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    // Based on current machine checks seen in this workspace shell.
    map<string, bool> presence;
    presence["vulkaninfo"] = true;
    presence["cargo"] = true;
    presence["cmake"] = false;
    presence["ninja"] = false;
    presence["windows_sdk"] = true;

    GraphicsStackCapabilities capabilities = detectGraphicsStackFromFlags(presence);
    vector<string> order = recommendedLearningOrder(capabilities);

    cout << "[Recommended Graphics Path]\n";
    for (string item : order) {
        cout << item << "\n";
    }
    return 0;
}
#endif
