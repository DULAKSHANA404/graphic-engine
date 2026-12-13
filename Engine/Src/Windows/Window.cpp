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

void Window::OnUpdate() const
{
    glfwPollEvents();
    glfwSwapBuffers(m_window);
}


void Window::SetWindowsProperty(float &width, float &height)
{
    int fbWidth = 0;
    int fbHeight = 0;
    glfwGetFramebufferSize(m_window, &fbWidth, &fbHeight);

    width = static_cast<float>(fbWidth);
    height = static_cast<float>(fbHeight);
    glViewport(0, 0, fbWidth, fbHeight);

}

void Window::ClearBufferBIT() const
{
    glClearColor(0.02f, 0.03f, 0.10f, 1.0f);
    //glClearColor(0.1f, 0.1f, 0.12f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT);
}

Window::~Window()
{
    glfwDestroyWindow(m_window);
    glfwTerminate();
}
