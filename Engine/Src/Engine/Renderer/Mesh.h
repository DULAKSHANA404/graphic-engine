#pragma once
#include <glm/glm.hpp>
#include <vector>
#include "Buffers.h"


class Mesh
{
public:
    Mesh(){};
    void InitMesh(std::vector<float> &verticies , std::vector<unsigned int> indicies) const;
    void DrawMesh(unsigned int IndiciesCount) const;

public:
    Engine::Buffer m_VBO{BufferType::vertex};
    Engine::Buffer m_EBO{BufferType::Index};
    Engine::VAO m_VAO;

};