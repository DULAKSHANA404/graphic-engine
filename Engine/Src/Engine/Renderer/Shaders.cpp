#include "Shaders.h"



namespace Engine
{
    //----------------shader--------------------------


    Shader::Shader(ShaderType type)
        :m_type(type)
        {
            CreateShader();
        }

    Shader::~Shader()
    {
        if(m_id!=0)
        {
            glDeleteShader(m_id);
            m_id = 0;
        }
    }

    void Shader::CreateShader() { m_id = glCreateShader(ShaderTarget());}

    void Shader::SetShaderData(std::string shaderfilepath)
    {
        std::string shadersource = ReadShaderSource(shaderfilepath);
        const char* temp = shadersource.c_str();
        glShaderSource(m_id,1,&temp,0);
    }

    void Shader::CompileShader(GLuint &program) const 
    {
        glCompileShader(m_id); 
        glAttachShader(program,m_id);
    }

   


    //------------------------program-----------------------------------

    Program::Program() : programId(glCreateProgram()){}
    void Program::UseProgram() const {glUseProgram(programId); }

    void Program::SetFloat(const GLchar* name,float &data) const
    { 
        glUniform1f(glGetUniformLocation(programId,name),data);
    }

    void Program::SetVec3(const GLchar* name, glm::vec3 & data) const
    { 
        glUniform3f(glGetUniformLocation(programId,name),data.x,data.y,data.z);
    }

     void Program::SetMat4(const GLchar* name, glm::mat4 & data) const
    { 
        glUniformMatrix4fv(glGetUniformLocation(programId,name),1,GL_FALSE,&data[0][0]);
    }




    
} //namespace engine

