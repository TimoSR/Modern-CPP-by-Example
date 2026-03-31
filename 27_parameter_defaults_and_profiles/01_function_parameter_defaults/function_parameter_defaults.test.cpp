#include <cassert>
#include <vector>

using namespace std;

#include "function_parameter_defaults.cpp"

int main() {
    {
        EmailMessage message = buildEmailMessage("nora@example.com", "Welcome");
        assert(message.getFrom() == "noreply@learning.local");
        assert(message.getTrackOpens() == true);
        assert(message.getRetryCount() == 3);
    }

    {
        EmailMessage message = buildEmailMessage("ava@example.com", "Alert", "alerts@learning.local", false, 1);
        assert(message.getFrom() == "alerts@learning.local");
        assert(message.getTrackOpens() == false);
        assert(message.getRetryCount() == 1);
    }

    {
        vector<string> lines = badLegacyCallPatternExample();
        assert(lines.size() == 3);
    }

    return 0;
}
