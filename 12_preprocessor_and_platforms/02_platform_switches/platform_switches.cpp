#include <string>

using namespace std;

string currentPlatformName() {
#if defined(_WIN32)
    return "Windows";
#elif defined(__APPLE__)
    return "Apple";
#elif defined(__linux__)
    return "Linux";
#else
    return "Unknown";
#endif
}

string pathSeparator() {
#if defined(_WIN32)
    return "\\";
#else
    return "/";
#endif
}

string lineEndingName() {
#if defined(_WIN32)
    return "CRLF";
#else
    return "LF";
#endif
}

string platformFeatureMessage() {
#if defined(_WIN32)
    return "Use Win32 APIs here";
#elif defined(__APPLE__)
    return "Use Apple APIs here";
#elif defined(__linux__)
    return "Use Linux APIs here";
#else
    return "Use portable fallback";
#endif
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    using namespace std;

    cout << "Platform: " << currentPlatformName() << "\n";
    cout << "Path separator: " << pathSeparator() << "\n";
    cout << "Line ending style: " << lineEndingName() << "\n";
    cout << platformFeatureMessage() << "\n";
    return 0;
}
#endif
