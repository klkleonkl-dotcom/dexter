#pragma once
#include <string>
#include <vector>

namespace dexter {
struct ProjectManifest {
    std::string name;
    std::string version{"0.1.0"};
    std::string description;
    std::string language{"C++20"};
    std::vector<std::string> platforms{"windows", "android"};
};

bool is_valid_project_name(const std::string& name);
std::string make_manifest_preview(const ProjectManifest& manifest);
}
