#include "Window.hpp"

#include <SDL2/SDL.h>
#include <iostream>

bool Window::Create(
    const std::string &title,
    int width,
    int height,
    int displayIndex)
{
    int x = SDL_WINDOWPOS_CENTERED_DISPLAY(displayIndex);
    int y = SDL_WINDOWPOS_CENTERED_DISPLAY(displayIndex);

    m_window = SDL_CreateWindow(
        title.c_str(),
        x,
        y,
        width,
        height,
        SDL_WINDOW_OPENGL |
            SDL_WINDOW_SHOWN |
            SDL_WINDOW_BORDERLESS |
            SDL_WINDOW_FULLSCREEN_DESKTOP);
    if (m_window)
    {
        std::cout << "Window Created: "
                  << title
                  << " (" << width << "x" << height << ")"
                  << std::endl;
    }
    if (!m_window)
    {
        std::cout << "Window Creation Failed: "
                  << SDL_GetError()
                  << std::endl;

        return false;
    }

    return true;
}

void Window::Destroy()
{
    if (m_window)
    {
        SDL_DestroyWindow(m_window);
        m_window = nullptr;
    }
}

void Window::SwapBuffers()
{
    SDL_GL_SwapWindow(m_window);
}

bool Window::ShouldClose() const
{
    return m_shouldClose;
}

SDL_Window *Window::GetSDLWindow() const
{
    return m_window;
}