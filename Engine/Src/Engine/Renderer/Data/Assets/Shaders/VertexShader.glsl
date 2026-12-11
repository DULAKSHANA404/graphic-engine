#version 330 core

layout(location=0) in vec3 pos;

uniform float size_of_traingle;
uniform vec3 color_of_tringle;
uniform mat4 fulltrasformmatrix;

out vec3 color;

void main()
{
    gl_Position = fulltrasformmatrix* vec4(pos.x*size_of_traingle,pos.y*size_of_traingle,pos.z*size_of_traingle, 1.0);
    color = color_of_tringle;
}