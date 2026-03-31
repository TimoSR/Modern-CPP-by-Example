#include <string>
#include <tuple>

using namespace std;

string buildFullName(string firstName, string lastName) {
    return firstName + " " + lastName;
}

int cappedAge(int age) {
    if (age < 0) {
        return 0;
    }
    if (age > 130) {
        return 130;
    }
    return age;
}

pair<string, int> userWithScore(string userName, int score) {
    return make_pair(userName, score);
}

tuple<string, int, bool> accountSummary(string userName, int points, bool isActive) {
    return make_tuple(userName, points, isActive);
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    using namespace std;

    string fullName = buildFullName("Nora", "Jensen");
    cout << fullName << "\n";

    int age = cappedAge(24);
    cout << "Age: " << age << "\n";

    pair<string, int> userScore = userWithScore("Nora", 95);
    cout << userScore.first << " => " << userScore.second << "\n";

    tuple<string, int, bool> summary = accountSummary("Nora", 1200, true);
    cout << get<0>(summary) << ", " << get<1>(summary) << ", " << get<2>(summary) << "\n";
    return 0;
}
#endif
