#pragma once

#include <string>

struct SDL_Window;

class Window
{
public:
    bool Create(
        const std::string &title,
        int width,
        int height,
        int displayIndex = 0);

    void Destroy();

    void SwapBuffers();

    bool ShouldClose() const;

    SDL_Window *GetSDLWindow() const;

private:
    SDL_Window *m_window = nullptr;

    bool m_shouldClose = false;
};