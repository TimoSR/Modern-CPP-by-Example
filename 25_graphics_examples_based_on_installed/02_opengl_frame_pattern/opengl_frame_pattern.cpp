#include <string>
#include <vector>

using namespace std;

vector<string> buildOpenGlFrameSteps(bool withDepth) {
    vector<string> steps;
    steps.push_back("poll_window_events");
    steps.push_back("set_viewport");
    steps.push_back("clear_color_buffer");
    if (withDepth) {
        steps.push_back("clear_depth_buffer");
    }
    steps.push_back("bind_shader_program");
    steps.push_back("bind_vertex_array");
    steps.push_back("draw_arrays");
    steps.push_back("swap_buffers");
    return steps;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    vector<string> steps = buildOpenGlFrameSteps(true);
    cout << "[OpenGL Frame Pattern]\n";
    for (string step : steps) {
        cout << step << "\n";
    }
    return 0;
}
#endif
