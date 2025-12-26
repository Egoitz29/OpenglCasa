#include "App.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include "Material.h"
#include "Geometry.h"



App::App()
{
    init();
}

App::~App()
{
    cleanup();
}

void App::init()
{
    if (!glfwInit()) {
        std::cerr << "Error iniciando GLFW\n";
        exit(-1);
    }
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);



    window = glfwCreateWindow(800, 600, "Ventanaaaaa GLFW", nullptr, nullptr);
    if (!window) {
        std::cerr << "Error creando ventana\n";
        glfwTerminate();
        exit(-1);
    }

   

    glfwMakeContextCurrent(window);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "Error iniciando GLAD\n";
        exit(-1);
    }

    material = Material(
        "C:/OpenglCasa/build/bin/Debug/shaders/basic.vs",
        "C:/OpenglCasa/build/bin/Debug/shaders/basic.fs"
    );


    geometry.createTriangle();



    glViewport(0, 0, 800, 600);

}

void App::run()
{
    mainLoop();
}

void App::mainLoop()
{
    while (!glfwWindowShouldClose(window)) {

        glClearColor(0.1f, 0.2f, 0.1f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);


        material.use();
        geometry.draw();


        glfwSwapBuffers(window);
        glfwPollEvents();
    }
}

void App::cleanup()
{
    glfwDestroyWindow(window);
    glfwTerminate();
}
