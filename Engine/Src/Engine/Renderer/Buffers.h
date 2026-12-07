#pragma once
#include <glad/glad.h>
#include <vector>

enum class BufferType : GLenum
{
    vertex = GL_ARRAY_BUFFER,
    Index  = GL_ELEMENT_ARRAY_BUFFER
};

class Buffer
{
public:
    Buffer(BufferType type);
    ~Buffer();


private:
    GLenum glType() const { return static_cast<GLenum>(m_type); }
    void bind() const;


public:
    template<typename T>
    void SetData(std::vector<T> &Data) const
    {
        const void* AddOfData  =           Data.data();
        size_t SizeOfData = Data.size()*sizeof(T);

        glBufferData(glType(),SizeOfData,AddOfData,GL_STATIC_DRAW);
    }

private:
    BufferType m_type;
    GLuint       m_id = 0;
};