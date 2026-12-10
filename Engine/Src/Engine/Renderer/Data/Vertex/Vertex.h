#pragma once

#include <vector>
#include <glad/glad.h>

inline std::vector<GLfloat> verticies = 
{
    1.0f ,-1.0f , 0.0f,
    -1.0f , -1.0f ,0.0f,
    0.0f , 1.0f, 0.0f,
};

inline std::vector<GLuint> indicies =
{
    0,1,2,
};