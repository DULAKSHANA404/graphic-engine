#include "../../Engine/Src/Engine/Application.h"
#include <iostream>
class Sandbox : public Application
{
public:
    Sandbox(){};
    ~Sandbox(){};
};

int main()
{
    Sandbox* App = new Sandbox;
    App->Run();
    delete App;
}