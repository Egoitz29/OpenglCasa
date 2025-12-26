#include "Material.h"
#include <fstream>
#include <sstream>
#include <string>
#include <iostream>


Material::Material(const char* vsPath, const char* fsPath)
{
    std::ifstream vFile(
        "C:\\OpenglCasa\\build\\bin\\Debug\\shaders\\basic.vs"
    );
    std::ifstream fFile(
        "C:\\OpenglCasa\\build\\bin\\Debug\\shaders\\basic.fs"
    );

    if (!vFile.is_open() || !fFile.is_open()) {
        std::cerr << "ERROR: No se pudieron abrir los shaders\n";
        program = 0;
        return;
    }

    std::stringstream vStream, fStream;
    vStream << vFile.rdbuf();
    fStream << fFile.rdbuf();

    std::string vCode = vStream.str();
    std::string fCode = fStream.str();

    const char* vSrc = vCode.c_str();
    const char* fSrc = fCode.c_str();

    unsigned int vShader = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vShader, 1, &vSrc, nullptr);
    glCompileShader(vShader);

    unsigned int fShader = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fShader, 1, &fSrc, nullptr);
    glCompileShader(fShader);

    unsigned int program = glCreateProgram();
    glAttachShader(program, vShader);
    glAttachShader(program, fShader);
    glLinkProgram(program);

    glDeleteShader(vShader);
    glDeleteShader(fShader);

    
}

void Material::use()
{
    glUseProgram(program);
}