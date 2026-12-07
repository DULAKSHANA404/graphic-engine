#include "Window.h"

Window::Window()
{
    glfwInit();
    m_window = glfwCreateWindow(800,600,"Grapic-Engine",0,0);
    glfwMakeContextCurrent(m_window);
    gladLoadGL();
}

bool Window::IsWindowClose() { return glfwWindowShouldClose(m_window); }

void Window::OnUpdate()
{
    glfwPollEvents();
    glfwSwapBuffers(m_window);
}
