#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace WindowsProperty
{
    inline float width = 1400.0f;
    inline float height = 800.0f;
}

class Window
{
public:
    GLFWwindow* m_window = nullptr;

public:
    Window();
    ~Window();
    
    bool IsWindowClose();
    void      OnUpdate() const;
    void SetWindowsProperty(float &width , float &height);
    void ClearBufferBIT() const;
};