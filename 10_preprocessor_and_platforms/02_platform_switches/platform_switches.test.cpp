#include <cassert>
#include <string>

using namespace std;

#include "platform_switches.cpp"

int main() {
    string platformName = currentPlatformName();
    string separator = pathSeparator();
    string lineEnding = lineEndingName();
    string featureMessage = platformFeatureMessage();

#if defined(_WIN32)
    assert(platformName == "Windows");
    assert(separator == "\\");
    assert(lineEnding == "CRLF");
    assert(featureMessage == "Use Win32 APIs here");
#elif defined(__APPLE__)
    assert(platformName == "Apple");
    assert(separator == "/");
    assert(lineEnding == "LF");
    assert(featureMessage == "Use Apple APIs here");
#elif defined(__linux__)
    assert(platformName == "Linux");
    assert(separator == "/");
    assert(lineEnding == "LF");
    assert(featureMessage == "Use Linux APIs here");
#else
    assert(platformName == "Unknown");
    assert(featureMessage == "Use portable fallback");
#endif

    return 0;
}
