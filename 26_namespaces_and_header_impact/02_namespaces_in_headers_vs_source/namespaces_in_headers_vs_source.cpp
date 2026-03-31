#include <string>
#include <vector>

using namespace std;

#include "bad_header_example.h"
#include "good_header_example.h"

int parse(string text) {
    return static_cast<int>(text.size());
}

namespace learning_headers {
    int parseTextLength(std::string text) {
        return static_cast<int>(text.size());
    }
}

vector<string> headerNamespaceRules() {
    vector<string> rules;
    rules.push_back("Do not put using namespace std; in headers.");
    rules.push_back("Put declarations inside project namespaces in headers.");
    rules.push_back("In source files, local using declarations are less risky.");
    rules.push_back("Headers are transitively included, so pollution spreads quickly.");
    return rules;
}

int parseWithGoodHeaderFunction(string text) {
    return learning_headers::parseTextLength(text);
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    cout << "[Header namespace impact]\n";
    cout << "bad header parse('abc'): " << parse("abc") << "\n";
    cout << "good header parseTextLength('abc'): " << parseWithGoodHeaderFunction("abc") << "\n\n";

    vector<string> rules = headerNamespaceRules();
    for (string rule : rules) {
        cout << "- " << rule << "\n";
    }
    return 0;
}
#endif
