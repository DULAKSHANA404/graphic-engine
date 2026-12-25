#pragma once

#include <vector>
#include <glad/glad.h>
#include <glm/glm.hpp>
#include <iostream>

struct Obj
{
    glm::vec3 verticies;
    glm::vec3 normals;
};

inline std::vector<Obj> floorVertices = 
{
   { glm::vec3(-10.0f, 0.0f, -10.0f),    glm::vec3(0.0f, 1.0f, 0.0f)},   // 0 back-left
    {glm::vec3(10.0f, 0.0f, -10.0f),    glm::vec3(0.0f, 1.0f, 0.0f)},   // 1 back-right
    {glm::vec3(10.0f, 0.0f,  10.0f),    glm::vec3(0.0f, 1.0f, 0.0f)},   // 2 front-right
    {glm::vec3(-10.0f, 0.0f,  10.0f),    glm::vec3(0.0f, 1.0f, 0.0f)}    // 3 front-left
};

inline std::vector<GLuint> floorIndices =
 {
    0, 2, 1, 
    0, 3, 2 
};

//--------------vertex--------------

#include <assimp/Importer.hpp>
#include <assimp/scene.h>
#include <assimp/postprocess.h>




class Vertex
{
public:
    std::vector<Obj> verticies;
    std::vector<GLuint> indicies;
private:
    Assimp::Importer importer;
    const aiScene* scene;
    std::string m_filepath;

public:
    Vertex(){};
    void GetFilepath(std::string &filepath);
    std::vector<Obj> MeshVerticies();
    std::vector<GLuint> MeshIndicies();  
    unsigned int IndiciesCount() const;
    void Clear();
};