#include <string>
#include <vector>

using namespace std;

string buildEmailAddress(string userName, string companyDomain) {
    return userName + "@" + companyDomain;
}

string repeatText(string text, int repeatCount, string separator) {
    string result = "";

    for (int index = 0; index < repeatCount; index++) {
        result += text;

        // Add separator only between items, not after the last one.
        if (index < repeatCount - 1) {
            result += separator;
        }
    }

    return result;
}

vector<string> splitCsvLine(string csvLine) {
    vector<string> parts;
    string currentPart = "";

    for (char letter : csvLine) {
        if (letter == ',') {
            parts.push_back(currentPart);
            currentPart = "";
        } else {
            currentPart += letter;
        }
    }

    // Push the final collected piece.
    parts.push_back(currentPart);
    return parts;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    using namespace std;

    cout << buildEmailAddress("alex", "example.com") << "\n";
    cout << repeatText("C++", 3, " | ") << "\n";

    vector<string> values = splitCsvLine("red,green,blue");
    cout << values[0] << " - " << values[1] << " - " << values[2] << "\n";
    return 0;
}
#endif
