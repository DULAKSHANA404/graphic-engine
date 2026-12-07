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

    
}

