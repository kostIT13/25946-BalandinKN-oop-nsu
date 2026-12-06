#pragma once

#include <string>
#include <vector>

struct Page {
    std::string title;
    std::string text;
};

struct Docs {
    std::vector<Page> pages;
};
