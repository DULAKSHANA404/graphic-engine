#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>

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