#include <jni.h>
#include <string>

// Placeholder JNI boundary. llama.cpp will be integrated here in the next stage.
// Keeping this explicit prevents the UI from claiming that inference is working.
extern "C" JNIEXPORT jstring JNICALL
Java_com_adarsh_hexagonplayground_MainActivity_nativeEngineStatus(JNIEnv* env, jobject) {
    return env->NewStringUTF("Native inference engine not linked yet");
}
