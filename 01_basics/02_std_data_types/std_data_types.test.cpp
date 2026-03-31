#include <cassert>
#include <string>
#include <tuple>

using namespace std;

#include "std_data_types.cpp"

int main() {
    string fullName = buildFullName("Nora", "Jensen");
    assert(fullName == "Nora Jensen");

    int normalAge = cappedAge(24);
    assert(normalAge == 24);

    int negativeAge = cappedAge(-5);
    assert(negativeAge == 0);

    int tooHighAge = cappedAge(500);
    assert(tooHighAge == 130);

    pair<string, int> userScore = userWithScore("Ava", 88);
    assert(userScore.first == "Ava");
    assert(userScore.second == 88);

    tuple<string, int, bool> summary = accountSummary("Ava", 500, true);
    assert(get<0>(summary) == "Ava");
    assert(get<1>(summary) == 500);
    assert(get<2>(summary) == true);

    return 0;
}
