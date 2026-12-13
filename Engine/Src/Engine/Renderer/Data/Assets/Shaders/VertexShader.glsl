#version 330 core

layout(location=0) in vec3 pos;
layout(location=1) in vec3 normals;

uniform mat4 fulltrasformmatrix;
uniform mat4 model;              

out vec3 apos;       
out vec3 anormals; 

void main()
{
    gl_Position = fulltrasformmatrix * vec4(pos, 1.0);

    apos     = vec3(model * vec4(pos, 1.0));
    anormals = mat3(transpose(inverse(model))) * normals;
}
