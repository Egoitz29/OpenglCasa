#pragma once
#include <glad/glad.h>

class Geometry {
public:
	Geometry();
    void createTriangle();
    void draw();

private:
    unsigned int VAO = 0;
    unsigned int VBO = 0;
};
