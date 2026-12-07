#ifndef WALK_H
#define WALK_H

#include <filesystem>
#include <string>

void walk(std::filesystem::path dir_entry, std::string prefix = "");

#endif