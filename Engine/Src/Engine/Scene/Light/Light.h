#pragma once

#include <glm/glm.hpp>

class Light
{
public:
    Light();
    ~Light(){};


public:
    glm::vec3 AmbiantLight;
    glm::vec3 lightposition;


};