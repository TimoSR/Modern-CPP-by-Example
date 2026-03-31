#include <cassert>
#include <vector>

using namespace std;

#include "namespaces_in_headers_vs_source.cpp"

int main() {
    assert(parse("abcd") == 4);
    assert(parseWithGoodHeaderFunction("hello") == 5);

    vector<string> rules = headerNamespaceRules();
    assert(rules.size() == 4);
    assert(rules[0] == "Do not put using namespace std; in headers.");
    return 0;
}
