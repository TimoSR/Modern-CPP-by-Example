#include <cassert>

#include "audio_and_gpu_api_map.cpp"

int main() {
    AudioGpuProbeResult probe = runAudioGpuProbeWin32();

    assert(probe.audioOutputDeviceCount < 1024);
    assert(probe.canCreateD3d11HardwareDevice || probe.canCreateD3d11WarpDevice);
    assert(practicalSelectionNote().find("WARP") != std::string::npos);
    return 0;
}
