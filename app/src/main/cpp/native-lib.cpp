#include <jni.h>
#include <memory>
#include <vector>

#include "AudioEngine.h"

static std::unique_ptr<AudioEngine> gEngine;

extern "C" {

JNIEXPORT jboolean JNICALL
Java_com_example_daw_NativeAudio_start(JNIEnv *, jobject) {
    if (!gEngine) gEngine = std::make_unique<AudioEngine>();
    return gEngine->start() ? JNI_TRUE : JNI_FALSE;
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_stop(JNIEnv *, jobject) {
    if (gEngine) {
        gEngine->stop();
        gEngine.reset();
    }
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_setPlaying(JNIEnv *, jobject, jboolean playing) {
    if (gEngine) gEngine->setPlaying(playing == JNI_TRUE);
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_setBpm(JNIEnv *, jobject, jfloat bpm) {
    if (gEngine) gEngine->setBpm(bpm);
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_setStep(JNIEnv *, jobject, jint track, jint step, jboolean on) {
    if (gEngine) gEngine->setStep(track, step, on == JNI_TRUE);
}

JNIEXPORT jint JNICALL
Java_com_example_daw_NativeAudio_currentStep(JNIEnv *, jobject) {
    return gEngine ? gEngine->currentStep() : -1;
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_loadSample(JNIEnv *env, jobject, jint track,
                                            jfloatArray data, jint sampleRate) {
    if (!gEngine) return;
    const jsize n = env->GetArrayLength(data);
    std::vector<float> v(static_cast<size_t>(n));
    env->GetFloatArrayRegion(data, 0, n, v.data());
    gEngine->loadSample(track, std::move(v), sampleRate);
}

JNIEXPORT void JNICALL
Java_com_example_daw_NativeAudio_clearSample(JNIEnv *, jobject, jint track) {
    if (gEngine) gEngine->clearSample(track);
}

}
