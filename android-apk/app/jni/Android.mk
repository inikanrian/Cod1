
LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := main
SDL_PATH := ../SDL

LOCAL_C_INCLUDES := $(LOCAL_PATH)/$(SDL_PATH)/include \
  $(LOCAL_PATH)/../../../code \
  $(LOCAL_PATH)/../../../code/qcommon \
  $(LOCAL_PATH)/../../../code/client \
  $(LOCAL_PATH)/../../../code/sys \
  $(LOCAL_PATH)/../../../code/sdl \
  $(LOCAL_PATH)/../../../code/renderercommon \
    $(LOCAL_PATH)/../../../code/thirdparty/jpeg-9f \
  $(LOCAL_PATH)/../../../code/renderergl1 \
  $(LOCAL_PATH)/../../../code/botlib \
  $(LOCAL_PATH)/../../../code/game \
  $(LOCAL_PATH)/../../../code/cgame \
  $(LOCAL_PATH)/../../../code/ui \
  $(LOCAL_PATH)/../../../code/server

MY_CODE := $(LOCAL_PATH)/../../../code

LOCAL_SRC_FILES := $(wildcard $(MY_CODE)/client/*.c) \
  $(wildcard $(MY_CODE)/qcommon/*.c) \
  $(filter-out $(MY_CODE)/server/sv_rankings.c,$(wildcard $(MY_CODE)/server/*.c)) \
  $(wildcard $(MY_CODE)/botlib/*.c) \
  $(filter-out $(MY_CODE)/game/g_rankings.c,$(wildcard $(MY_CODE)/game/*.c)) \
  $(filter-out $(MY_CODE)/cgame/cg_newdraw.c,$(wildcard $(MY_CODE)/cgame/*.c)) \
  $(wildcard $(MY_CODE)/ui/*.c) \
  $(wildcard $(MY_CODE)/renderercommon/*.c) \
    $(wildcard $(MY_CODE)/thirdparty/jpeg-9f/*.c) \
  $(wildcard $(MY_CODE)/renderergl1/*.c) \
  $(wildcard $(MY_CODE)/sdl/*.c) \
  $(MY_CODE)/sys/sys_main.c \
  $(MY_CODE)/sys/sys_unix.c \
  $(MY_CODE)/sys/con_log.c \
  $(MY_CODE)/sys/con_passive.c \
  $(MY_CODE)/sys/con_tty.c

LOCAL_SRC_FILES := $(LOCAL_SRC_FILES:$(LOCAL_PATH)/%=%)

LOCAL_CFLAGS := -DBOTLIB -DUSE_SDL=1 -DUSE_OPENGL=1 -DUSE_RENDERER_DLOPEN=0 \
  -DDEDICATED=0 -DANDROID -D__ANDROID__ -DUSE_INTERNAL_JPEG -O2 -fPIC

LOCAL_SHARED_LIBRARIES := SDL2
LOCAL_LDLIBS := -lGLESv1_CM -lGLESv2 -lOpenSLES -llog -landroid -lm -lz

include $(BUILD_SHARED_LIBRARY)

include $(LOCAL_PATH)/SDL/Android.mk

