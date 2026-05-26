#include "Engine.hpp"

#include "Platform/SDLInitializer.hpp"
#include "Platform/DisplayManager.hpp"

#include <SDL2/SDL.h>
#include <GL/glew.h>

#include <iostream>

bool Engine::Initialize()
{
    if (!SDLInitializer::Initialize())
        return false;

    if (!DisplayManager::Initialize())
        return false;

    if (!m_window.Create(
            "NSP Engine",
            1280,
            720,
            0))
    {
        return false;
    }

    if (!m_glContext.Create(
            m_window.GetSDLWindow()))
    {
        return false;
    }

    if (!glewInit())
    {
        std::cout << "Failed to initialize GLEW\n";
        return false;
    }

    glViewport(0, 0, 1280, 720);

    m_running = true;

    return true;
}

void Engine::Run()
{
    while (m_running)
    {
        ProcessEvents();

        glClearColor(
            0.1f,
            0.1f,
            0.1f,
            1.0f);

        glClear(GL_COLOR_BUFFER_BIT);

        m_window.SwapBuffers();
    }
}

void Engine::ProcessEvents()
{
    SDL_Event event;

    while (SDL_PollEvent(&event))
    {
        switch (event.type)
        {
        case SDL_QUIT:
        {
            m_running = false;
            break;
        }

        case SDL_WINDOWEVENT:
        {
            if (event.window.event ==
                SDL_WINDOWEVENT_CLOSE)
            {
                m_running = false;
            }

            break;
        }
        }
    }
}

void Engine::Shutdown()
{
    m_glContext.Destroy();

    m_window.Destroy();

    SDLInitializer::Shutdown();
}
