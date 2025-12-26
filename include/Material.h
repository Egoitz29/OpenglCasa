#pragma once
#include <glad/glad.h>

class Material {
public:
    Material() = default;
    Material(const char* vsPath, const char* fsPath);

    void use();

private:
    unsigned int program = 0;
};
