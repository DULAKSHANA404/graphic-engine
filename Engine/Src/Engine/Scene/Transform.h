#include <glm/glm.hpp>
#include <glm/gtc/type_ptr.hpp>
class Transform
{
public:
    Transform(){};
    ~Transform(){};

    glm::mat4 FulltranformMatrix(float &degris);

private:
    glm::mat4 m_projectionMatrix;
    glm::mat4 m_translateMatrix;
    glm::mat4 m_rotationMatrix;
};