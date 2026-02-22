#pragma once

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include <cstdint>

namespace engine
{

    class App
    {
    public:
        void run();

    private:
        static constexpr uint32_t WIDTH = 800;
        static constexpr uint32_t HEIGHT = 600;

        GLFWwindow *window = nullptr;
        VkInstance instance = VK_NULL_HANDLE;
        VkSurfaceKHR surface = VK_NULL_HANDLE;

        void initWindow();
        void initVulkan();
        void createInstance();
        void createSurface();
        void mainLoop();
        void cleanup();
    };

} // namespace engine