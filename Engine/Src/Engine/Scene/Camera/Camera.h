#pragma once

#include <glm/glm.hpp>
#define GLM_ENABLE_EXPERIMENTAL
#include <glm/gtx/transform.hpp>

class Camera
{
public:
    Camera();
    glm::mat4 GetWorldToViewMatrix();

public:
    glm::vec3 position;
    glm::vec3 viewdir;
    glm::vec3 up;


};