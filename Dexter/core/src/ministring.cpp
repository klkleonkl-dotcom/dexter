#include "dexter/ministring.hpp"
#include <cctype>

namespace dexter::ministring {
std::optional<std::string> resolve_reference(const std::string& ref) {
    if (ref.empty() || ref.size() > 2048) return std::nullopt;
    if (ref.rfind("https://", 0) == 0) return ref;
    if (ref.rfind("http://", 0) == 0) return std::nullopt; // HTTPS only
    for (unsigned char c : ref) {
        if (!(std::isalnum(c) || c == '-' || c == '_')) return std::nullopt;
    }
    return std::string("dexter://library/") + ref;
}
}
