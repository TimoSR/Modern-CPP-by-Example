#include <cassert>
#include <memory>
#include <vector>

using namespace std;

#include "from_abstraction_to_library.cpp"

int main() {
    {
        shared_ptr<ILibrarySerializer> serializer = make_shared<StableSerializerV1>();
        shared_ptr<InMemoryTransport> transport = make_shared<InMemoryTransport>();

        PacketLibraryFacade library(serializer, transport);
        PacketLibraryResult result = library.publishKeyValue("device", "nora-1");

        assert(result.isSuccess() == true);
        assert(result.getLibraryVersion() == "1.0.0");
        assert(result.getTransportId() == "in-memory");
        assert(result.getWireFrame().find("pkt.v1|") == 0);
        assert(transport->sentCount() == 1);
    }

    {
        vector<string> checklist = libraryHardeningChecklist();
        assert(checklist.size() == 5);
        assert(checklist[0] == "Keep public API small and stable.");
    }

    return 0;
}
