#include "Mesh.h"

void Mesh::InitMesh(std::vector<float> &verticies , std::vector<unsigned int> indicies) const
{
    m_VAO.Bind();

    m_VBO.SetData(verticies);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,GL_FLOAT,GL_FALSE,6*sizeof(float),(void*)0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1,3,GL_FLOAT,GL_FALSE,6*sizeof(float),(void*)(3*sizeof(float)));

    m_EBO.SetData(indicies);
    m_VAO.UnBind();
}

void Mesh::DrawMesh(unsigned int IndiciesCount) const
{
    glDrawElements(GL_TRIANGLES,IndiciesCount,GL_UNSIGNED_INT,0);
}