#include <jni.h>
#include "engine/EngineFacade.h"

extern "C" JNIEXPORT jstring JNICALL
Java_com_jebetrexx_gtasaonline_MainActivity_nativeStatus(JNIEnv* env, jobject) {
    const auto status = gtasa::EngineFacade::status();
    return env->NewStringUTF(status.c_str());
}
