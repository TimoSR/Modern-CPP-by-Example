#include <cassert>
#include <vector>

using namespace std;

#include "namespace_aliases_and_layout.cpp"

int main() {
    assert(buildWelcomeSubject("Nora") == "Welcome Nora");

    vector<string> lines = recommendedNamespaceLayout();
    assert(lines.size() == 4);
    assert(lines[2] == "Use alias in source for deeply nested names.");
    return 0;
}
