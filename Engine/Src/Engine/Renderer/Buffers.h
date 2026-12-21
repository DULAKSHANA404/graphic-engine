#pragma once
#include <glad/glad.h>
#include <vector>
#include "Data/Vertex/Vertex.h"

enum class BufferType : GLenum
{
    vertex = GL_ARRAY_BUFFER,
    Index  = GL_ELEMENT_ARRAY_BUFFER
};

namespace Engine{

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
            bind();
            const void* AddOfData  = Data.data();
            size_t SizeOfData = Data.size()*sizeof(T);

            glBufferData(glType(),SizeOfData,AddOfData,GL_STATIC_DRAW);
        }

        void ClearBuffer();

    private:
        BufferType m_type;
        GLuint       m_id = 0;
    };


    class VAO
    {
    private:
        GLuint m_VAO = 0;

    public:
        VAO();
        void Bind() const;
        void UnBind() const;
        void VAOShutDown();

    };


} //namespace Engine