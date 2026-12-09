
#include <android/log.h>
#include <vulkan/vulkan.h>

#define LOG_TAG "RenderingVulkan"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)

__attribute__((constructor))
static void VulkanDiagnostic() {
    LOGI("Rendering Vulkan 1.0 initialized");

    VkApplicationInfo appInfo{};
    appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    appInfo.pApplicationName = "RenderingVulkan";
    appInfo.apiVersion = VK_API_VERSION_1_0;

    VkInstanceCreateInfo createInfo{};
    createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    createInfo.pApplicationInfo = &appInfo;

    VkInstance instance = VK_NULL_HANDLE;

    VkResult result = vkCreateInstance(
        &createInfo, nullptr, &instance
    );

    if (result != VK_SUCCESS) {
        LOGE("Vulkan initialization failed: %d", result);
        return;
    }

    uint32_t count = 0;
    vkEnumeratePhysicalDevices(instance, &count, nullptr);

    LOGI("Vulkan initialized. Physical devices: %u", count);

    vkDestroyInstance(instance, 
nullptr);
}
