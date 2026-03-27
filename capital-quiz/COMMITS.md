# 📌 Guia de Commits Semânticos

Este arquivo serve como referência para você montar o histórico do projeto
no GitHub de forma profissional, do zero.

## Ordem sugerida de commits

Cole esses comandos no terminal após cada etapa de desenvolvimento:

---

### 1. Estrutura inicial
```bash
git init
git add .gitignore
git commit -m "chore: adiciona .gitignore"

git add README.md
git commit -m "docs: adiciona README inicial do projeto"
```

---

### 2. Estrutura de pastas e tipos
```bash
git add include/types.h
git commit -m "feat: define structs Question e GameResult em types.h"

git add include/ src/utils.cpp
git commit -m "feat: adiciona funções utilitárias (toLower, trim, normalize, data)"
```

---

### 3. Leitura de arquivo e persistência
```bash
git add data/capitais.csv
git commit -m "data: adiciona banco de perguntas em data/capitais.csv"

git add include/io.h src/io.cpp
git commit -m "feat: adiciona leitura de perguntas de arquivo CSV"

git commit -m "feat: adiciona salvamento e exibição do histórico de partidas"
```

---

### 4. Lógica do jogo
```bash
git add include/logic.h src/logic.cpp
git commit -m "feat: implementa lógica do jogo (embaralhar, checar resposta, pontuação)"
```

---

### 5. Menu e interface
```bash
git add include/menu.h src/menu.cpp
git commit -m "feat: adiciona menu principal, tela de instruções e fim de jogo"
```

---

### 6. Integração final
```bash
git add src/main.cpp
git commit -m "feat: integra todos os módulos no main — jogo funcional completo"
```

---

### 7. Build system
```bash
git add Makefile CMakeLists.txt
git commit -m "build: adiciona Makefile e CMakeLists.txt para compilação"
```

---

### 8. Documentação final
```bash
git add README.md
git commit -m "docs: atualiza README com instruções completas e exemplo de tela"
```

---

## Prefixos usados (Conventional Commits)

| Prefixo    | Quando usar                                         |
|------------|-----------------------------------------------------|
| `feat:`    | Nova funcionalidade                                 |
| `fix:`     | Correção de bug                                     |
| `docs:`    | Mudanças apenas em documentação                     |
| `build:`   | Mudanças no sistema de build (Makefile, CMake)      |
| `chore:`   | Tarefas de manutenção sem impacto no código         |
| `refactor:`| Refatoração sem mudar comportamento externo         |
| `data:`    | Adição ou modificação de arquivos de dados          |
| `test:`    | Adição ou modificação de testes                     |
