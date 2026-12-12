#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace WindowsProperty
{
    inline float width = 800.0f;
    inline float height = 600.0f;
}

class Window
{
public:
    GLFWwindow* m_window = nullptr;

public:
    Window();
    ~Window(){};
    
    bool IsWindowClose();
    void      OnUpdate();
};