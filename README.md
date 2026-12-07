# DAW Android

Projeto Android independente do StemMix: um DAW estilo FL Studio para Android (MVP).

Sequenciador de 16 passos com 4 canais (bumbo, caixa, chimbal, palma) e sampler.

- Áudio: C++ + Oboe (baixa latência) em `app/src/main/cpp`
- Interface: Kotlin + Jetpack Compose em `app/src/main/java/com/example/daw`

## Como abrir
1. Abra esta pasta no Android Studio (Koala ou mais novo)
2. Requisitos: JDK 17, Android SDK 34, NDK (Side by side) e CMake 3.22.1 (SDK Manager > SDK Tools)
3. Aguarde o Gradle sincronizar e rode no celular (depuração USB) ou emulador

## Sampler
Toque no nome de um canal para escolher um arquivo de áudio (WAV, MP3, OGG, FLAC; até 60 s, convertido para mono).
Segure o nome para voltar ao som sintetizado.

## Próximos passos
Mixer (volume/pan por canal), Piano Roll + sintetizador, Playlist, salvar projeto e exportar WAV.
