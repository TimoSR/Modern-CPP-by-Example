#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;

void writeLinesToFile(string filePath, vector<string> lines) {
    ofstream outputFile(filePath);
    if (!outputFile.is_open()) {
        throw runtime_error("Could not open file for writing: " + filePath);
    }

    for (string line : lines) {
        outputFile << line << "\n";
    }
}

vector<string> readLinesFromFile(string filePath) {
    ifstream inputFile(filePath);
    if (!inputFile.is_open()) {
        throw runtime_error("Could not open file for reading: " + filePath);
    }

    vector<string> lines;
    string currentLine;

    while (getline(inputFile, currentLine)) {
        lines.push_back(currentLine);
    }

    return lines;
}

double divideNumbers(double firstNumber, double secondNumber) {
    if (secondNumber == 0.0) {
        throw invalid_argument("Cannot divide by zero");
    }
    return firstNumber / secondNumber;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    using namespace std;

    writeLinesToFile("demo.txt", {"line one", "line two"});
    vector<string> lines = readLinesFromFile("demo.txt");
    cout << "Loaded " << lines.size() << " lines\n";

    try {
        cout << divideNumbers(10, 2) << "\n";
        cout << divideNumbers(10, 0) << "\n";
    } catch (exception caughtException) {
        cout << "Error: " << caughtException.what() << "\n";
    }

    return 0;
}
#endif
