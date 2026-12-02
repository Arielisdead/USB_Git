#pragma once
#include <time.h>
#include <string>
struct FileInfo
{
    std::string relativePath;
    std::uintmax_t size;
    time_t modifiedTime;
    bool exists;
};
