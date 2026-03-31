#include <cassert>
#include <vector>

using namespace std;

#include "convention_checks_and_architecture_guardrails.cpp"

int main() {
    vector<string> symbolNames;
    symbolNames.push_back("APlayerCharacter");
    symbolNames.push_back("FGameState");
    symbolNames.push_back("PlayerManager");

    vector<FConventionViolation> violations = findNamingViolations(symbolNames);
    assert(violations.size() == 1);
    assert(violations[0].symbolName == "PlayerManager");

    assert(detectTypeCategory("IEmailGateway") == ETypeCategory::Interface);
    assert(detectTypeCategory("EGameMode") == ETypeCategory::EnumLike);

    assert(isAllowedDependency("ui", "application") == true);
    assert(isAllowedDependency("application", "domain") == true);
    assert(isAllowedDependency("application", "infrastructure") == false);
    assert(architectureRuleSummary().find("UI") != string::npos);
    return 0;
}
