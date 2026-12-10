# Dexter Studio

Starter multiplataforma do Dexter: ambiente de criação de projetos C++ para Android e Windows.

> Este repositório é uma base de desenvolvimento. Não injeta código no Mini World, não altera memória de processos e não contorna sistemas de proteção. Integração com o jogo depende de APIs/SDK oficiais ou interfaces de extensão autorizadas.

## Estrutura

- `core/`: núcleo C++ compartilhado (projetos, validação básica de URLs e MiniString como resolvedor de referências).
- `desktop/`: aplicativo Windows inicial em C++/Win32 (janela mínima para validar o núcleo).
- `android/`: aplicativo Android com Activity Java e biblioteca JNI C++.
- `.github/workflows/`: builds automáticos para Windows e Android.
- `docs/RELEASES.md`: como criar Releases no GitHub.

## Build local

### Núcleo C++ (Linux/macOS/Windows com CMake)

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

### Windows

Abra `Dexter.sln` não é necessário: use Visual Studio 2022 com workload **Desktop development with C++**, ou:

```powershell
cmake -S . -B build -A x64
cmake --build build --config Release
```

O executável inicial será `build/desktop/Release/Dexter.exe` (ou `build/desktop/Dexter.exe`, dependendo do gerador).

### Android

Abra a pasta `android/` no Android Studio. Instale Android SDK Platform 35, Build Tools e NDK side-by-side. Sincronize Gradle e execute `assembleDebug`. APK: `android/app/build/outputs/apk/debug/app-debug.apk`.

## Publicar um projeto da comunidade

No Dexter, o fluxo planejado é: criar projeto → preencher metadados → criar repositório novo no GitHub → enviar os arquivos. Cada projeto publicado deve ter seu próprio repositório público. O token GitHub nunca deve ser colocado no código-fonte; use OAuth/Device Flow e armazenamento seguro.

Veja `docs/RELEASES.md`.
