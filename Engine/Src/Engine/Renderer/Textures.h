#pragma once 

#include <glad/glad.h>
#include <iostream>


class Texture
{
public:
    Texture();
    ~Texture();
    Texture(Texture&& other):depthMap(other.depthMap){other.depthMap=0;}
    void Bind();
    void UnBind() ;
    void Compile();

public:
    GLuint depthMap=0;
    int width = 1024,height=1024,channels;
};