# Como publicar Releases do Dexter no GitHub

## 1. Criar o repositório
1. Entre em https://github.com/new.
2. Nome: `Dexter`.
3. Escolha **Public** se quiser código aberto.
4. Não marque para adicionar README se já estiver usando este pacote.
5. Clique em **Create repository**.

## 2. Enviar os arquivos
Na pasta onde extraiu o projeto, abra PowerShell ou Terminal:

```bash
git init
git add .
git commit -m "Initial Dexter Studio source"
git branch -M main
git remote add origin https://github.com/SEU-USUARIO/Dexter.git
git push -u origin main
```

Troque `SEU-USUARIO` pelo seu nome de usuário do GitHub.

## 3. Gerar os builds
1. No GitHub, abra o repositório e entre em **Actions**.
2. Se necessário, habilite GitHub Actions.
3. Abra **Build Windows** e clique em **Run workflow**.
4. Faça o mesmo em **Build Android APK**.
5. Quando terminar, abra a execução e baixe os arquivos em **Artifacts**.

## 4. Criar uma Release
1. Abra **Releases** na página do repositório.
2. Clique em **Draft a new release**.
3. Em **Choose a tag**, digite `v0.1.0` e escolha criar uma nova tag.
4. Escolha a branch `main` como destino.
5. Título: `Dexter Studio v0.1.0`.
6. Escreva as notas da versão.
7. Anexe o APK e o EXE/instalador gerados.
8. Clique em **Publish release**.

## 5. Próximas versões
Atualize `versionName` e `versionCode` em `android/app/build.gradle`, atualize a versão CMake no `CMakeLists.txt` e crie uma tag:

```bash
git add .
git commit -m "Release 0.1.1"
git push
git tag v0.1.1
git push origin v0.1.1
```

As workflows serão acionadas pela tag e produzirão novos Artifacts. Baixe os Artifacts e anexe-os à Release correspondente.

## Observações
- O workflow Android gera APK **debug**, útil para testes. Para distribuição pública, configure assinatura de release com keystore guardada em GitHub Secrets; nunca envie o keystore ou senhas ao repositório.
- O workflow Windows atual gera um EXE inicial, não um instalador MSI. Para instalador, adicione WiX Toolset ou Inno Setup numa etapa posterior.
- Os builds ainda precisam ser testados em dispositivos e computadores reais antes de distribuir.
