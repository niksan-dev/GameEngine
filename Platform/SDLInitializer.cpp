#include "SDLInitializer.hpp"

#include <SDL2/SDL.h>
#include <iostream>

bool SDLInitializer::Initialize()
{
    if (SDL_Init(SDL_INIT_VIDEO |
                 SDL_INIT_EVENTS |
                 SDL_INIT_AUDIO |
                 SDL_INIT_GAMECONTROLLER) != 0)
    {
        std::cout << "SDL Init Failed: "
                  << SDL_GetError()
                  << std::endl;

        return false;
    }

    return true;
}

void SDLInitializer::Shutdown()
{
    SDL_Quit();
}