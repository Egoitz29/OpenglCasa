#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include "Material.h"
#include "Geometry.h"

class App {
public:
    App();
    ~App();
    void run();

private:
    GLFWwindow* window = nullptr;

    Material material;
    Geometry geometry;

    void init();
    void mainLoop();
    void cleanup();
};
