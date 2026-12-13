#pragma once

#include <glad/glad.h>
#include <iostream>
#include <fstream>
#include <sstream>
#include <glm/glm.hpp>

inline void ShaderErrorCheck(GLuint shader,std::string shadername)
{
	int success;
	glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
	if (!success)
	{
		char log[512];
		glGetShaderInfoLog(shader, 512, NULL, log);
		std::cout <<shadername<<" COMPILE ERROR: " << log << "\n";
	}
	if (success)
	{
		std::cout<<shadername << " COMPILED" << "\n";
	}
}

inline std::string ReadShaderSource(std::string filepath)
{
    std::fstream file(filepath,std::ios::in);
    if(!file.good())
    {
        std::cout<<filepath<<" error\n";
        exit(-1);
    }
    std::stringstream row;
    row<<file.rdbuf();
    return row.str();
}

enum class ShaderType : GLenum
{
    vertexshader   =    GL_VERTEX_SHADER ,
    fragmentshader =  GL_FRAGMENT_SHADER ,
};

namespace Engine{

    class Shader
    {
    public:
        Shader(ShaderType type);
        ~Shader();


    private:
        void CreateShader();
        GLenum ShaderTarget() const { return static_cast<GLenum>(m_type);}

    public:
        void SetShaderData(std::string shaderfilepath);
        void CompileShader(GLuint &program) const;
        void ShaderShutdown();

        

    public:
        GLuint m_id = 0;
        ShaderType m_type;
        
    };

    class Program
    {
    public:
    GLuint programId = 0;

    public:
    Program();
    void UseProgram() const;

    void SetFloat(const GLchar* name,float &data) const;
    void SetVec3(const GLchar* name ,glm::vec3 &data) const;
    void SetMat4(const GLchar* name ,glm::mat4 &data) const;
    };


}

