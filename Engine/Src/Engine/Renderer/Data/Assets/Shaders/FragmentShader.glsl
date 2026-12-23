#version 330 core
 
uniform vec3 lightposition;      
uniform vec3 color_of_tringle;  
uniform vec3 lightcolor; 
uniform vec3 campos; 
 
in vec3 anormals;
in vec3 apos;
 
out vec4 FragColor;
vec3 ambiant = vec3(0.2,0.2,0.2);
vec3 specularlight = vec3(0.5,0.0,0.0);

void main()
{
    vec3 normal      = normalize(anormals);               
    vec3 lightvector = normalize(lightposition - apos);
 
    float diffuse = max(dot(lightvector, normal), 0.0);   
    vec3 viewdir =  normalize(campos-apos);
    vec3 reflectdir = reflect(-lightvector,normal);
    float spectamount = pow(max(dot(viewdir,reflectdir),0.0),8);
    vec3 specular = spectamount*specularlight;
 
    vec3 result = (ambiant + vec3(diffuse)+specular)* color_of_tringle;
    FragColor = vec4(lightcolor,1.0)*result;
}
 