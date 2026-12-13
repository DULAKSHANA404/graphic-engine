#include "Camera.h"

Camera::Camera()
    :position(0.0f, 3.0f, 3.0f),
    viewdir(0.0f, -0.35f, -1.0f),  
    up(0.0f, 1.0f, 0.0f)
    {}

glm::mat4 Camera::GetWorldToViewMatrix()
{
    return glm::lookAt(position,position+viewdir,up);
}