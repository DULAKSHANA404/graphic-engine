#pragma once

#include <vector>
#include <glad/glad.h>

// 8 unique corner vertices (24 floats)
inline std::vector<GLfloat> verticies = {
    // Index 0..3: Front face (+Z)
    -1.0f, -1.0f,  1.0f, // 0: bottom-left-front
     1.0f, -1.0f,  1.0f, // 1: bottom-right-front
     1.0f,  1.0f,  1.0f, // 2: top-right-front
    -1.0f,  1.0f,  1.0f, // 3: top-left-front

    // Index 4..7: Back face (-Z)
    -1.0f, -1.0f, -1.0f, // 4: bottom-left-back
     1.0f, -1.0f, -1.0f, // 5: bottom-right-back
     1.0f,  1.0f, -1.0f, // 6: top-right-back
    -1.0f,  1.0f, -1.0f  // 7: top-left-back
};

// 36 indices forming 12 triangles (2 per face, CCW winding)
inline std::vector<GLuint> indicies = {
    // Front (+Z)
    0, 1, 2,
    2, 3, 0,

    // Right (+X)
    1, 5, 6,
    6, 2, 1,

    // Back (-Z)
    5, 4, 7,
    7, 6, 5,

    // Left (-X)
    4, 0, 3,
    3, 7, 4,

    // Top (+Y)
    3, 2, 6,
    6, 7, 3,

    // Bottom (-Y)
    4, 5, 1,
    1, 0, 4
};