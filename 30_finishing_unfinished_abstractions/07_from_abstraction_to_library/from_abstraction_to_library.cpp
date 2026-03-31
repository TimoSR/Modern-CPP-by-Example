#include <memory>
#include <string>
#include <vector>

using namespace std;

// Public API shape (what consumers should depend on).
class PacketLibraryResult {
private:
    bool success = false;
    string libraryVersion = "";
    string transportId = "";
    string wireFrame = "";

public:
    PacketLibraryResult(bool successValue, string versionValue, string transportIdValue, string wireFrameValue)
        : success(successValue), libraryVersion(versionValue), transportId(transportIdValue), wireFrame(wireFrameValue) {
    }

    bool isSuccess() const {
        return success;
    }

    string getLibraryVersion() const {
        return libraryVersion;
    }

    string getTransportId() const {
        return transportId;
    }

    string getWireFrame() const {
        return wireFrame;
    }
};

// Extension points (adapters) a library exposes for host projects.
class ILibrarySerializer {
public:
    virtual ~ILibrarySerializer() = default;
    virtual string serialize(string key, string value) = 0;
};

class ILibraryTransport {
public:
    virtual ~ILibraryTransport() = default;
    virtual bool send(string wireBytes) = 0;
    virtual string transportId() = 0;
};

class StableSerializerV1 : public ILibrarySerializer {
public:
    string serialize(string key, string value) override {
        return key + "=" + value;
    }
};

class InMemoryTransport : public ILibraryTransport {
private:
    string id = "in-memory";
    vector<string> sentFrames;

public:
    bool send(string wireBytes) override {
        sentFrames.push_back(wireBytes);
        return true;
    }

    string transportId() override {
        return id;
    }

    int sentCount() const {
        return static_cast<int>(sentFrames.size());
    }

    string lastFrame() const {
        if (sentFrames.empty()) {
            return "";
        }
        return sentFrames.back();
    }
};

// Library facade: small stable API, internal details hidden.
class PacketLibraryFacade {
private:
    shared_ptr<ILibrarySerializer> serializer;
    shared_ptr<ILibraryTransport> transport;
    string version = "1.0.0";

public:
    PacketLibraryFacade(
        shared_ptr<ILibrarySerializer> serializerValue,
        shared_ptr<ILibraryTransport> transportValue
    ) : serializer(serializerValue), transport(transportValue) {
    }

    PacketLibraryResult publishKeyValue(string key, string value) {
        string payload = serializer->serialize(key, value);
        string wire = "pkt.v1|" + to_string(payload.size()) + "|" + payload;
        bool ok = transport->send(wire);
        return PacketLibraryResult(ok, version, transport->transportId(), wire);
    }
};

vector<string> libraryHardeningChecklist() {
    vector<string> lines;
    lines.push_back("Keep public API small and stable.");
    lines.push_back("Hide low-level details behind adapters.");
    lines.push_back("Version payload formats and behavior.");
    lines.push_back("Ship tests as usage examples.");
    lines.push_back("Document default profiles and extension points.");
    return lines;
}

#ifdef RUN_DEMO
#include <iostream>

int main() {
    shared_ptr<ILibrarySerializer> serializer = make_shared<StableSerializerV1>();
    shared_ptr<InMemoryTransport> transport = make_shared<InMemoryTransport>();

    PacketLibraryFacade library(serializer, transport);
    PacketLibraryResult result = library.publishKeyValue("temperature", "21");

    cout << "[PacketLibraryFacade publish]\n";
    cout << "success: " << result.isSuccess() << "\n";
    cout << "version: " << result.getLibraryVersion() << "\n";
    cout << "transport: " << result.getTransportId() << "\n";
    cout << "wire: " << result.getWireFrame() << "\n";
    return 0;
}
#endif
