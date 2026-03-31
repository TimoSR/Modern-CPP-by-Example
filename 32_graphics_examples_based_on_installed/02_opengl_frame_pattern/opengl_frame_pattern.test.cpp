#include <cassert>
#include <vector>

using namespace std;

#include "opengl_frame_pattern.cpp"

int main() {
    vector<string> steps = buildOpenGlFrameSteps(true);
    assert(steps.size() == 8);
    assert(steps[0] == "poll_window_events");
    assert(steps[6] == "draw_arrays");
    assert(steps[7] == "swap_buffers");

    vector<string> stepsNoDepth = buildOpenGlFrameSteps(false);
    assert(stepsNoDepth.size() == 7);
    return 0;
}
