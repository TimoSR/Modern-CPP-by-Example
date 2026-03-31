#include <cassert>
#include <vector>

using namespace std;

#include "abstraction_finishing_methods_playbook.cpp"

int main() {
    {
        vector<AbstractionMethod> methods = finishingMethods();
        assert(methods.size() == 5);
        assert(methods[0].getName() == "Facade wrapper");
    }

    {
        vector<string> asyncPicks = recommendedMethodsFor("async");
        assert(asyncPicks.size() == 3);
        assert(asyncPicks[0] == "Facade wrapper");
    }

    {
        vector<string> socketPicks = recommendedMethodsFor("sockets");
        assert(socketPicks[0] == "Adapter boundary");
    }

    return 0;
}
