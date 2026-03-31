#include <cassert>
#include <cmath>
#include <filesystem>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

#include "files_and_exceptions.cpp"

int main() {
    string testFilePath = "files_and_exceptions_test_output.txt";
    vector<string> linesToWrite = {"alpha", "beta", "gamma"};

    writeLinesToFile(testFilePath, linesToWrite);
    vector<string> loadedLines = readLinesFromFile(testFilePath);

    int loadedLineCount = static_cast<int>(loadedLines.size());
    string firstLine = loadedLines[0];
    string secondLine = loadedLines[1];
    string thirdLine = loadedLines[2];
    assert(loadedLineCount == 3);
    assert(firstLine == "alpha");
    assert(secondLine == "beta");
    assert(thirdLine == "gamma");

    bool threwDivideError = false;
    try {
        divideNumbers(42.0, 0.0);
    } catch (invalid_argument) {
        threwDivideError = true;
    }
    assert(threwDivideError == true);

    double divisionResult = divideNumbers(9.0, 3.0);
    assert(abs(divisionResult - 3.0) < 0.000001);

    filesystem::remove(testFilePath);

    cout << "files_and_exceptions tests passed\n";
    return 0;
}
