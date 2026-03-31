#include <string>
#include <vector>

using namespace std;

vector<string> buildVulkanFrameSteps() {
    vector<string> steps;
    steps.push_back("wait_for_in_flight_fence");
    steps.push_back("acquire_next_swapchain_image");
    steps.push_back("reset_command_buffer");
    steps.push_back("begin_command_buffer");
    steps.push_back("begin_render_pass");
    steps.push_back("bind_graphics_pipeline");
    steps.push_back("vkCmdDraw");
    steps.push_back("end_render_pass");
    steps.push_back("end_command_buffer");
    steps.push_back("submit_graphics_queue");
    steps.push_back("present_swapchain_image");
    return steps;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    vector<string> steps = buildVulkanFrameSteps();
    cout << "[Vulkan Frame Pattern]\n";
    for (string step : steps) {
        cout << step << "\n";
    }
    return 0;
}
#endif
