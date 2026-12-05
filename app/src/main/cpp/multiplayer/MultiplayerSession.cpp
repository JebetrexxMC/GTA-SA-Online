#include "MultiplayerSession.h"

namespace gtasa {
SessionState MultiplayerSession::state() const noexcept { return state_; }
std::string MultiplayerSession::status() const {
    return "Networking is not connected; this is an interface placeholder.";
}
}
