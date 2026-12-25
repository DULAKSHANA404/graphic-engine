#pragma once

#include <glm/glm.hpp>
#include <vector>
#include "Buffers.h"
#include <iostream>
#include <glm/gtc/matrix_transform.hpp>

class Mesh
{
public:
    Mesh(){};
    void InitMesh(std::vector<Obj> &verticies , std::vector<unsigned int> indicies);
    void DrawMesh(unsigned int IndiciesCount) const;
    void ClearBuffers();

public:
    Engine::Buffer m_VBO{BufferType::vertex};
    Engine::Buffer m_EBO{BufferType::Index};
    Engine::VAO m_VAO;

};




//===============Mesh Data=====================
struct SceneObject {
    unsigned int id = 0;
    std::string name = "Object";

    Mesh mesh;
    unsigned int indexCount = 0;

    glm::vec3 position{0.0f, 0.0f, -5.0f};
    glm::vec3 rotAngles{0.0f, 0.0f, 0.0f};
    int activeRotAxis = 1;                
    float scale = 1.0f;
    glm::vec3 color{1.0f, 1.0f, 1.0f};
    float rotateDegris = 1.0f;

    bool showInspector = true;
    bool pendingDelete = false;

    
    glm::mat4 GetModelMatrix() {
        glm::mat4 rot(1.0f);
        rot = glm::rotate(rot, glm::radians(rotAngles.x), glm::vec3(1.0f, 0.0f, 0.0f));
        rot = glm::rotate(rot, glm::radians(rotAngles.y), glm::vec3(0.0f, 1.0f, 0.0f));
        rot = glm::rotate(rot, glm::radians(rotAngles.z), glm::vec3(0.0f, 0.0f, 1.0f));

        return glm::translate(glm::mat4(1.0f), position) *
               rot *
               glm::scale(glm::mat4(1.0f), glm::vec3(scale));
    }
};  //================Mesh Data=====================

