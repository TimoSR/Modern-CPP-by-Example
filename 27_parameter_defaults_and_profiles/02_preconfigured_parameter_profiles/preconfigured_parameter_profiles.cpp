#include <string>
#include <vector>

using namespace std;

class ExportOptions {
private:
    bool includeHeaders = true;
    bool compressOutput = true;
    int parallelWorkers = 2;
    string format = "csv";

public:
    ExportOptions() = default;

    ExportOptions(bool headers, bool compress, int workers, string formatValue)
        : includeHeaders(headers), compressOutput(compress), parallelWorkers(workers), format(formatValue) {
    }

    bool getIncludeHeaders() const {
        return includeHeaders;
    }

    bool getCompressOutput() const {
        return compressOutput;
    }

    int getParallelWorkers() const {
        return parallelWorkers;
    }

    string getFormat() const {
        return format;
    }
};

ExportOptions buildSafeProfile() {
    return ExportOptions(true, true, 2, "csv");
}

ExportOptions buildFastProfile() {
    return ExportOptions(false, false, 8, "binary");
}

ExportOptions buildDebugProfile() {
    return ExportOptions(true, false, 1, "json");
}

string describeExportRun(string datasetName, ExportOptions options) {
    return "dataset=" + datasetName +
           ", format=" + options.getFormat() +
           ", workers=" + to_string(options.getParallelWorkers()) +
           ", headers=" + (options.getIncludeHeaders() ? "yes" : "no") +
           ", compress=" + (options.getCompressOutput() ? "yes" : "no");
}

vector<string> profileNamingTips() {
    vector<string> lines;
    lines.push_back("Use intent-based names: safe, fast, debug.");
    lines.push_back("Avoid vague names: profile1, profile2.");
    lines.push_back("Profiles should match observable behavior.");
    return lines;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    cout << "[safe profile]\n";
    cout << describeExportRun("orders_2026", buildSafeProfile()) << "\n\n";

    cout << "[fast profile]\n";
    cout << describeExportRun("orders_2026", buildFastProfile()) << "\n\n";

    cout << "[debug profile]\n";
    cout << describeExportRun("orders_2026", buildDebugProfile()) << "\n";
    return 0;
}
#endif
