#include <string>
#include <vector>

using namespace std;

vector<string> buildWgpuFrameSteps() {
    vector<string> steps;
    steps.push_back("surface_get_current_texture");
    steps.push_back("device_create_command_encoder");
    steps.push_back("begin_render_pass");
    steps.push_back("set_pipeline");
    steps.push_back("set_vertex_buffer");
    steps.push_back("draw");
    steps.push_back("end_render_pass");
    steps.push_back("queue_submit");
    steps.push_back("surface_present");
    return steps;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    vector<string> steps = buildWgpuFrameSteps();
    cout << "[wgpu Frame Pattern]\n";
    for (string step : steps) {
        cout << step << "\n";
    }
    return 0;
}
#endif
