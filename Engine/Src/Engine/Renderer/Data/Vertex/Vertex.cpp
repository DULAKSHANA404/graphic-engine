#include "Vertex.h"

std::vector<Obj> Vertex::MeshVerticies()
{
    for(int i = 0;i<scene->mNumMeshes;i++)
    {
        aiMesh* mesh = scene->mMeshes[i];

        for(int j = 0; j<mesh->mNumVertices;j++)
        {
            float x = mesh->mVertices[j].x;
            float y = mesh->mVertices[j].y;
            float z = mesh->mVertices[j].z;

            float xn = mesh->mNormals[j].x;
            float yn = mesh->mNormals[j].y;
            float zn = mesh->mNormals[j].z;

            Obj object = {glm::vec3(x,y,z),glm::vec3(xn,yn,zn)};
            verticies.push_back(object);

        }
    }

    return verticies;
}

std::vector<GLuint> Vertex::MeshIndicies()
{
    int prv_indice = 0;
    for(int i = 0;i<scene->mNumMeshes;i++)
    {
        aiMesh* mesh = scene->mMeshes[i];

        for(int j = 0 ;j<mesh->mNumFaces;j++)
        {
            aiFace face = mesh->mFaces[j];

            for(int k = 0 ;k<face.mNumIndices;k++)
            {
                indicies.push_back(face.mIndices[k]+prv_indice);
            }
        }
        prv_indice+=mesh->mNumVertices;
    }

    return indicies;
}

unsigned int Vertex::IndiciesCount() const
{
    return indicies.size();
}

void Vertex::GetFilepath(std::string &filepath)
{
    scene = importer.ReadFile(filepath,aiProcess_Triangulate | aiProcess_FlipUVs| aiProcess_GenSmoothNormals);
}

void Vertex::Clear()
{
    verticies.clear();
    indicies.clear();
}

