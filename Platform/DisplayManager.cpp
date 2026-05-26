#include "DisplayManager.hpp"

#include <SDL2/SDL.h>
#include <iostream>

std::vector<Display> DisplayManager::s_displays;

bool DisplayManager::Initialize()
{
    int count = SDL_GetNumVideoDisplays();

    if (count < 1)
    {
        std::cout << "No Displays Found\n";
        return false;
    }

    for (int i = 0; i < count; i++)
    {
        Display display;

        display.index = i;

        display.name = SDL_GetDisplayName(i);

        SDL_DisplayMode mode;

        SDL_GetCurrentDisplayMode(i, &mode);

        display.width = mode.w;
        display.height = mode.h;
        display.refreshRate = mode.refresh_rate;

        s_displays.push_back(display);
    }

    return true;
}

int DisplayManager::GetDisplayCount()
{
    return (int)s_displays.size();
}

const Display &DisplayManager::GetDisplay(int index)
{
    return s_displays[index];
}