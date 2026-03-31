#include <string>
#include <vector>

using namespace std;

namespace company {
    namespace platform {
        namespace notifications {
            class EmailTemplate {
            public:
                string buildSubject(string userName) {
                    return "Welcome " + userName;
                }
            };
        }
    }
}

namespace notifications = company::platform::notifications;

string buildWelcomeSubject(string userName) {
    notifications::EmailTemplate templateBuilder;
    return templateBuilder.buildSubject(userName);
}

vector<string> recommendedNamespaceLayout() {
    vector<string> lines;
    lines.push_back("Top-level namespace per company/product.");
    lines.push_back("Nested namespace per bounded context/module.");
    lines.push_back("Use alias in source for deeply nested names.");
    lines.push_back("Avoid alias in public headers unless very intentional.");
    return lines;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    cout << "[namespace_aliases_and_layout]\n";
    cout << buildWelcomeSubject("Nora") << "\n\n";

    vector<string> lines = recommendedNamespaceLayout();
    for (string line : lines) {
        cout << "- " << line << "\n";
    }
    return 0;
}
#endif
