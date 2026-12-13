
#version 330 core
 
uniform vec3 lightposition;      
uniform vec3 ambiantlight;
uniform vec3 color_of_tringle;    
 
in vec3 anormals;
in vec3 apos;
 
out vec4 FragColor;
 
void main()
{
    vec3 normal      = normalize(anormals);               
    vec3 lightvector = normalize(lightposition - apos);
 
    float diffuse = max(dot(lightvector, normal), 0.0);   
 
    vec3 result = (ambiantlight + vec3(diffuse))* color_of_tringle;
    FragColor = vec4(result, 1.0);
}
 