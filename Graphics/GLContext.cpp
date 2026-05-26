#include "GLContext.hpp"

#include <iostream>

bool GLContext::Create(SDL_Window *window)
{
    SDL_GL_SetAttribute(
        SDL_GL_CONTEXT_MAJOR_VERSION,
        3);

    SDL_GL_SetAttribute(
        SDL_GL_CONTEXT_MINOR_VERSION,
        3);

    SDL_GL_SetAttribute(
        SDL_GL_CONTEXT_PROFILE_MASK,
        SDL_GL_CONTEXT_PROFILE_CORE);

    SDL_GL_SetAttribute(
        SDL_GL_DOUBLEBUFFER,
        1);

    m_context = SDL_GL_CreateContext(window);

    if (!m_context)
    {
        std::cout
            << "GL Context Failed: "
            << SDL_GetError()
            << std::endl;

        return false;
    }

    SDL_GL_SetSwapInterval(1);

    return true;
}

void GLContext::SwapWindow(SDL_Window *window)
{
    SDL_GL_SwapWindow(window);
}

void GLContext::Destroy()
{
    if (m_context)
    {
        SDL_GL_DeleteContext(m_context);

        m_context = nullptr;
    }
}