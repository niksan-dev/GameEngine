#pragma once

#include <SDL2/SDL.h>

class GLContext
{
public:
    bool Create(SDL_Window *window);

    void Destroy();

    void SwapWindow(SDL_Window *window);

private:
    SDL_GLContext m_context = nullptr;
};