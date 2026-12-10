//
// Created by user on 2026/12/10.
//

#include "MochinekoEngine.h"

#include <iostream>
#include <functional>
#include <thread>
#include <utility>
#include <GLFW/glfw3.h>

namespace MochinekoEngine {
    static GLFWwindow* window_ = nullptr;
    static const int windowWidth_ = 1280;
    static const int windowHeight_ = 720;
    static const char* windowTitle_ = "Game";
    static float background_[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    static std::function<void()> mainLoopFunc_ = nullptr;

}

int MochinekoEngine::InitEngine() {
    glfwSetErrorCallback([](int code, const char* message) {
        std::cerr << "GLFWにエラーが発生しました( " << code << "):" << message;
    });

    if (glfwInit() == GLFW_FALSE) {
        return -1;
    }
    window_ = glfwCreateWindow(
        windowWidth_, windowHeight_,
        windowTitle_,
        nullptr,
        nullptr);
    if (window_ == nullptr) {
        return -1;
    }
    glfwMakeContextCurrent(window_);

    RunMainLoop();

    return 0;
}

void MochinekoEngine::RunMainLoop() {
    if (window_ == nullptr) {
        return;
    }
    while (!glfwWindowShouldClose(window_)) {
        glClearColor(background_[0], background_[1], background_[2], background_[3]);
        glClear(GL_COLOR_BUFFER_BIT);

        if (mainLoopFunc_ != nullptr) {
            mainLoopFunc_();
        }

        glfwSwapBuffers(window_);
        glfwPollEvents();
    }
}

void MochinekoEngine::SetMainLoop(std::function<void()> mainLoopFunc) {
    mainLoopFunc_ = std::move(mainLoopFunc);
}
