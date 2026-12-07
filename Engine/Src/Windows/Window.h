#include <glad/glad.h>
#include <GLFW/glfw3.h>

class Window
{
public:
    GLFWwindow* m_window = nullptr;

public:
    Window();
    ~Window(){};
    
    void    WindowInit();
    bool IsWindowClose();
    void      OnUpdate();
};