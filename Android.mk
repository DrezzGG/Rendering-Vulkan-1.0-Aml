
LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := RenderingVulkan
LOCAL_SRC_FILES := main.cpp

LOCAL_CPPFLAGS := -std=c++17 -fexceptions -frtti
LOCAL_LDLIBS := -llog -landroid -lvulkan

include $(BUILD_SHARED_LIBR
ARY)
