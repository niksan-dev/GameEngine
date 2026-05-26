#pragma once

#include "Platform/Window.hpp"
#include "Graphics/GLContext.hpp"

class Engine
{
public:
    bool Initialize();

    void Run();

    void Shutdown();

private:
    void ProcessEvents();

private:
    bool m_running = false;

    Window m_window;

    GLContext m_glContext;
};