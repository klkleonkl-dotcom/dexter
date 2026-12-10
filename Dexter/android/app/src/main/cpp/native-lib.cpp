#include <jni.h>
#include "dexter/project.hpp"
#include "dexter/ministring.hpp"

extern "C" JNIEXPORT jstring JNICALL
Java_com_dexter_studio_MainActivity_nativeStatus(JNIEnv* env, jobject) {
    dexter::ProjectManifest manifest;
    manifest.name = "Meu primeiro projeto";
    const auto text = std::string("Núcleo C++ carregado.\n") + dexter::make_manifest_preview(manifest);
    return env->NewStringUTF(text.c_str());
}
