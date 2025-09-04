# OpenGL-Project-Template

Setup compile_commands.json:
```bash
cmake -S . -B build
ln -s build/compile_commands.json .
```

Fix terminal `clear` issue:
```bash
infocmp -x xterm-ghostty | ssh <>.devpod -- tic -x -
```
