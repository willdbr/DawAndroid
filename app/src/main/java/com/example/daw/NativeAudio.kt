package com.example.daw

/** Ponte Kotlin -> motor de áudio em C++ (Oboe). */
object NativeAudio {
    init {
        System.loadLibrary("dawengine")
    }

    external fun start(): Boolean
    external fun stop()
    external fun setPlaying(playing: Boolean)
    external fun setBpm(bpm: Float)
    external fun setStep(track: Int, step: Int, on: Boolean)
    external fun currentStep(): Int

    /** Carrega um sample (PCM float mono) no canal; substitui o som sintetizado. */
    external fun loadSample(track: Int, data: FloatArray, sampleRate: Int)

    /** Remove o sample do canal e volta ao som sintetizado. */
    external fun clearSample(track: Int)
}
