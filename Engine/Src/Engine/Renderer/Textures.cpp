#include "Textures.h"

Texture::Texture()
{
    glGenTextures(1,&depthMap);
}

Texture::~Texture()
{
    if(depthMap!=0)
    {
        glDeleteTextures(1,&depthMap);
        depthMap = 0;
    }
}

void Texture::Bind() 
{
    glBindTexture(GL_TEXTURE_2D, depthMap);
}

void Texture::UnBind()
{
    glBindTexture(GL_TEXTURE_2D, 0);
}

void Texture::Compile()
{
    Bind();
    glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH_COMPONENT, 
             width, height, 0, GL_DEPTH_COMPONENT, GL_FLOAT, NULL);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT); 
glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);  
}