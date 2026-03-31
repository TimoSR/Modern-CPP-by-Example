#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

#include "functions_and_strings.cpp"

int main() {
    string userName = "mina";
    string companyDomain = "mail.com";
    string emailAddress = buildEmailAddress(userName, companyDomain);
    assert(emailAddress == "mina@mail.com");

    string repeatValue = "Hi";
    int repeatCount = 3;
    string separator = "-";
    string repeatedText = repeatText(repeatValue, repeatCount, separator);
    assert(repeatedText == "Hi-Hi-Hi");

    string csvLine = "one,two,three";
    vector<string> parsedValues = splitCsvLine(csvLine);
    assert(parsedValues.size() == 3);

    string firstValue = parsedValues[0];
    string secondValue = parsedValues[1];
    string thirdValue = parsedValues[2];
    assert(firstValue == "one");
    assert(secondValue == "two");
    assert(thirdValue == "three");

    cout << "functions_and_strings tests passed\n";
    return 0;
}
