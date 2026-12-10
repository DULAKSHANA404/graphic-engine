#include "Buffers.h"

namespace Engine{


    Buffer::Buffer(BufferType type)
        :m_type(type)
        {
            glGenBuffers(1,&m_id);
        }

    void Buffer::bind() const { glBindBuffer(glType(),m_id); }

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

}  //namespace Engine