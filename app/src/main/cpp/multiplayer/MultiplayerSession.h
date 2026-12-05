#pragma once
#include <string>

namespace gtasa {
enum class SessionState { Disconnected, Connecting, Connected };

class MultiplayerSession final {
public:
    SessionState state() const noexcept;
    std::string status() const;
private:
    SessionState state_{SessionState::Disconnected};
};
}
