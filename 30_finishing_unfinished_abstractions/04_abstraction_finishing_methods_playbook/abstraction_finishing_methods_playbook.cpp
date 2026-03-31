#include <string>
#include <vector>

using namespace std;

class AbstractionMethod {
private:
    string name = "";
    string intent = "";

public:
    AbstractionMethod(string nameValue, string intentValue) : name(nameValue), intent(intentValue) {
    }

    string getName() const {
        return name;
    }

    string getIntent() const {
        return intent;
    }
};

vector<AbstractionMethod> finishingMethods() {
    vector<AbstractionMethod> methods;
    methods.push_back(AbstractionMethod("Facade wrapper", "Hide low-level API details behind domain methods."));
    methods.push_back(AbstractionMethod("Profile defaults", "Preconfigure safe/fast/debug behavior."));
    methods.push_back(AbstractionMethod("Error normalization", "Convert diverse low-level errors to one app-level model."));
    methods.push_back(AbstractionMethod("Lifecycle manager", "Centralize init/shutdown and ownership via RAII."));
    methods.push_back(AbstractionMethod("Adapter boundary", "Translate external library types to internal project types."));
    return methods;
}

vector<string> recommendedMethodsFor(string technologyName) {
    vector<string> picks;

    if (technologyName == "async") {
        picks.push_back("Facade wrapper");
        picks.push_back("Profile defaults");
        picks.push_back("Error normalization");
        return picks;
    }

    if (technologyName == "sockets") {
        picks.push_back("Adapter boundary");
        picks.push_back("Error normalization");
        picks.push_back("Lifecycle manager");
        return picks;
    }

    if (technologyName == "multithreading") {
        picks.push_back("Lifecycle manager");
        picks.push_back("Facade wrapper");
        picks.push_back("Profile defaults");
        return picks;
    }

    picks.push_back("Facade wrapper");
    return picks;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    cout << "[Finishing methods]\n";
    vector<AbstractionMethod> methods = finishingMethods();
    for (AbstractionMethod method : methods) {
        cout << method.getName() << " -> " << method.getIntent() << "\n";
    }

    cout << "\n[Recommended for sockets]\n";
    vector<string> picks = recommendedMethodsFor("sockets");
    for (string pick : picks) {
        cout << pick << "\n";
    }
    return 0;
}
#endif
