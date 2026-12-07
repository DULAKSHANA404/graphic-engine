#include "Buffers.h"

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