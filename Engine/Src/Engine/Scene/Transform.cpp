#include "Transform.h"

Transform::Transform(float width ,float height)
    :m_projectionMatrix(glm::perspective(glm::radians(45.0f),width/height,0.1f,1000.0f))
{

}

glm::mat4 Transform::FulltranformMatrix(float &degris)
{
    
    m_translateMatrix = glm::translate(glm::mat4(1.0f),glm::vec3(0.0f,0.0f,-5.0f));
    m_rotationMatrix = glm::rotate(glm::mat4(1.0f),glm::radians(degris),glm::vec3(0.0f,1.0f,0.0f));

    return m_projectionMatrix*m_translateMatrix*m_rotationMatrix;

}