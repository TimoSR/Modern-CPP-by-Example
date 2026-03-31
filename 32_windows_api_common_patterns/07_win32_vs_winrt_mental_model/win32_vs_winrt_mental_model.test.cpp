#include <cassert>

#include "win32_vs_winrt_mental_model.cpp"

int main() {
    assert(currentProcessIdViaWin32() > 0);
    assert(winrtRuntimeApisAvailable() == true);
    assert(tryInitializeWinrtApartment() == true);
    assert(practicalThinkingRule().find("Win32") != std::string::npos);
    assert(practicalThinkingRule().find("WinRT") != std::string::npos);
    return 0;
}
