#include "Buffers.h"

namespace Engine{


    Buffer::Buffer(BufferType type)
        :m_type(type)
        {
            glGenBuffers(1,&m_id);
        }

    void Buffer::bind() const { glBindBuffer(glType(),m_id); }

    void Buffer::ClearBuffer()
    {
        glBindBuffer(glType(),m_id);
        glBufferData(glType(),0,nullptr,GL_STATIC_DRAW);
    }


    Buffer::~Buffer()
    {
        if(m_id!=0)
        {
            glDeleteBuffers(1,&m_id);
            m_id = 0;
        }
    }

    VAO::VAO()
    {
        glGenVertexArrays(1,&m_VAO);
    }

    void VAO::Bind() const {glBindVertexArray(m_VAO);}
    void VAO::UnBind() const {glBindVertexArray(0);} 
    void VAO::VAOShutDown() 
    {
        if(m_VAO!=0)
        {
            glDeleteVertexArrays(1,&m_VAO);
            m_VAO = 0;
        }
    }   

}  //namespace Engine