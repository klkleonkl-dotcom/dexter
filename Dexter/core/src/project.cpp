#include "dexter/project.hpp"
#include <sstream>
#include <cctype>

namespace dexter {
bool is_valid_project_name(const std::string& name) {
    if (name.empty() || name.size() > 64) return false;
    for (unsigned char c : name) {
        if (!(std::isalnum(c) || c == '-' || c == '_' || c == ' ')) return false;
    }
    return true;
}

std::string make_manifest_preview(const ProjectManifest& m) {
    std::ostringstream out;
    out << "Project: " << m.name << '\n'
        << "Version: " << m.version << '\n'
        << "Language: " << m.language << '\n'
        << "Description: " << m.description << '\n'
        << "Platforms:";
    for (const auto& p : m.platforms) out << ' ' << p;
    out << '\n';
    return out.str();
}
}
