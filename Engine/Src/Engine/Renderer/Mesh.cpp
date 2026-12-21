#include "Mesh.h"
#include "Data/Vertex/Vertex.h"

void Mesh::InitMesh(std::vector<Obj> &verticies , std::vector<unsigned int> indicies) const
{
    m_VAO.Bind();

    m_VBO.SetData(verticies);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,GL_FLOAT,GL_FALSE,sizeof(Obj),(void*)0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1,3,GL_FLOAT,GL_FALSE,sizeof(Obj),(void*)(offsetof(Obj,normals)));

    m_EBO.SetData(indicies);
    m_VAO.UnBind();
}

void Mesh::DrawMesh(unsigned int IndiciesCount) const
{
    glDrawElements(GL_TRIANGLES,IndiciesCount,GL_UNSIGNED_INT,0);
}

void Mesh::ClearBuffers()
{
    m_VAO.Bind();
    m_VBO.ClearBuffer();
    m_EBO.ClearBuffer();
    m_VAO.UnBind();
}