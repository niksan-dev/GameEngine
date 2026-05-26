#pragma once

#include "Display.hpp"

#include <vector>

class DisplayManager
{
public:
    static bool Initialize();

    static int GetDisplayCount();

    static const Display &GetDisplay(int index);

private:
    static std::vector<Display> s_displays;
};