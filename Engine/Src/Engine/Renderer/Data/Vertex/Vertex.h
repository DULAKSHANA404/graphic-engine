#pragma once

#include <vector>
#include <glad/glad.h>

inline std::vector<GLfloat> verticies = 
{

 // Front face (+Z)
    -1.0f, -1.0f,  1.0f,    0.0f,  0.0f,  1.0f,   // 0
     1.0f, -1.0f,  1.0f,    0.0f,  0.0f,  1.0f,   // 1
     1.0f,  1.0f,  1.0f,    0.0f,  0.0f,  1.0f,   // 2
    -1.0f,  1.0f,  1.0f,    0.0f,  0.0f,  1.0f,   // 3

    // Back face (-Z)
     1.0f, -1.0f, -1.0f,    0.0f,  0.0f, -1.0f,   // 4
    -1.0f, -1.0f, -1.0f,    0.0f,  0.0f, -1.0f,   // 5
    -1.0f,  1.0f, -1.0f,    0.0f,  0.0f, -1.0f,   // 6
     1.0f,  1.0f, -1.0f,    0.0f,  0.0f, -1.0f,   // 7

    // Right face (+X)
     1.0f, -1.0f,  1.0f,    1.0f,  0.0f,  0.0f,   // 8
     1.0f, -1.0f, -1.0f,    1.0f,  0.0f,  0.0f,   // 9
     1.0f,  1.0f, -1.0f,    1.0f,  0.0f,  0.0f,   // 10
     1.0f,  1.0f,  1.0f,    1.0f,  0.0f,  0.0f,   // 11

    // Left face (-X)
    -1.0f, -1.0f, -1.0f,   -1.0f,  0.0f,  0.0f,   // 12
    -1.0f, -1.0f,  1.0f,   -1.0f,  0.0f,  0.0f,   // 13
    -1.0f,  1.0f,  1.0f,   -1.0f,  0.0f,  0.0f,   // 14
    -1.0f,  1.0f, -1.0f,   -1.0f,  0.0f,  0.0f,   // 15

    // Top face (+Y)
    -1.0f,  1.0f,  1.0f,    0.0f,  1.0f,  0.0f,   // 16
     1.0f,  1.0f,  1.0f,    0.0f,  1.0f,  0.0f,   // 17
     1.0f,  1.0f, -1.0f,    0.0f,  1.0f,  0.0f,   // 18
    -1.0f,  1.0f, -1.0f,    0.0f,  1.0f,  0.0f,   // 19

    // Bottom face (-Y)
    -1.0f, -1.0f, -1.0f,    0.0f, -1.0f,  0.0f,   // 20
     1.0f, -1.0f, -1.0f,    0.0f, -1.0f,  0.0f,   // 21
     1.0f, -1.0f,  1.0f,    0.0f, -1.0f,  0.0f,   // 22
    -1.0f, -1.0f,  1.0f,    0.0f, -1.0f,  0.0f    // 2
};


inline std::vector<GLuint> indicies = 
{

     0,  1,  2,    2,  3,  0,   // front
     4,  5,  6,    6,  7,  4,   // back
     8,  9, 10,   10, 11,  8,   // right
    12, 13, 14,   14, 15, 12,   // left
    16, 17, 18,   18, 19, 16,   // top
    20, 21, 22,   22, 23, 20    // bottom
};



std::vector<float> floorVertices = 
{
    -10.0f, 0.0f, -10.0f,    0.0f, 1.0f, 0.0f,   // 0 back-left
     10.0f, 0.0f, -10.0f,    0.0f, 1.0f, 0.0f,   // 1 back-right
     10.0f, 0.0f,  10.0f,    0.0f, 1.0f, 0.0f,   // 2 front-right
    -10.0f, 0.0f,  10.0f,    0.0f, 1.0f, 0.0f    // 3 front-left
  
};

std::vector<GLuint> floorIndices =
 {
    0, 2, 1, 
    0, 3, 2 
};