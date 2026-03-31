#include <string>
#include <vector>

using namespace std;

vector<string> buildDirectX12FrameSteps() {
    vector<string> steps;
    steps.push_back("wait_for_previous_frame_fence");
    steps.push_back("reset_command_allocator");
    steps.push_back("reset_command_list");
    steps.push_back("resource_barrier_present_to_render_target");
    steps.push_back("clear_render_target_view");
    steps.push_back("set_pipeline_state");
    steps.push_back("draw_instanced");
    steps.push_back("resource_barrier_render_target_to_present");
    steps.push_back("close_command_list");
    steps.push_back("execute_command_lists");
    steps.push_back("signal_fence");
    steps.push_back("present");
    return steps;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    vector<string> steps = buildDirectX12FrameSteps();
    cout << "[DirectX12 Frame Pattern]\n";
    for (string step : steps) {
        cout << step << "\n";
    }
    return 0;
}
#endif
