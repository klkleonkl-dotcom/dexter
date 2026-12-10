#pragma once
#include <optional>
#include <string>

namespace dexter::ministring {
// Resolves a short alias or HTTPS URL to a source location. It deliberately does
// not download or execute remote code; callers must verify a pinned hash and ask
// the user before importing third-party content.
std::optional<std::string> resolve_reference(const std::string& reference);
}
