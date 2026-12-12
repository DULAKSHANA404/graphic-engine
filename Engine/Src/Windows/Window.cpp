#include "Window.h"

Window::Window()
{
    glfwInit();
    m_window = glfwCreateWindow(WindowsProperty::width,WindowsProperty::height,"Grapic-Engine",0,0);
    glfwMakeContextCurrent(m_window);
    gladLoadGL();
    glEnable(GL_DEPTH_TEST);
}

bool Window::IsWindowClose() { return glfwWindowShouldClose(m_window); }

void Window::OnUpdate()
{
    glfwPollEvents();
    glfwSwapBuffers(m_window);
}
