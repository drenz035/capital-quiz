# 🌍 Quiz de Capitais do Mundo

> Jogo educativo de terminal em C++ que testa seus conhecimentos sobre as capitais dos países do mundo.

---

## 📋 Sobre o projeto

O **Quiz de Capitais** é um jogo de perguntas e respostas desenvolvido em C++ puro, rodando direto no terminal. O jogador responde perguntas sobre capitais de diferentes países, acumula pontos e pode acompanhar seu histórico de partidas.

O projeto foi desenvolvido com foco em **código limpo**, **arquitetura organizada** e **boas práticas de C++ moderno**, sem dependências externas.

---

## ✨ Funcionalidades

- 🎮 Menu interativo (Jogar, Instruções, Estatísticas, Sair)
- ❓ Perguntas carregadas de arquivo externo `.csv` (fácil de editar)
- 🔀 Perguntas embaralhadas a cada partida
- ✅ Validação de resposta sem distinção de maiúsculas/minúsculas
- 📊 Placar ao final de cada partida com mensagem personalizada
- 💾 Histórico de partidas salvo automaticamente em arquivo de texto
- 🌐 Compatível com Linux, macOS e Windows

---

## 🗂️ Estrutura de pastas

```
capital-quiz/
├── src/              # Código-fonte (.cpp)
│   ├── main.cpp      # Ponto de entrada e loop principal
│   ├── logic.cpp     # Lógica do jogo (embaralhar, checar respostas)
│   ├── io.cpp        # Leitura de arquivo CSV e salvamento do histórico
│   ├── menu.cpp      # Interface do usuário (menus, telas)
│   └── utils.cpp     # Funções auxiliares (normalizar texto, data/hora)
├── include/          # Headers (.h)
│   ├── types.h       # Structs compartilhados (Question, GameResult)
│   ├── logic.h
│   ├── io.h
│   ├── menu.h
│   └── utils.h
├── data/
│   ├── capitais.csv  # Banco de perguntas (editável)
│   └── historico.txt # Gerado automaticamente ao jogar
├── Makefile          # Build com Make
├── CMakeLists.txt    # Build com CMake (alternativo)
├── .gitignore
└── README.md
```

---

## ⚙️ Requisitos

| Requisito | Versão mínima |
|-----------|--------------|
| Compilador C++ | GCC 8+ / Clang 7+ / MSVC 2019+ |
| Padrão C++ | C++17 |
| Make **ou** CMake | qualquer versão recente |

> Nenhuma biblioteca externa é necessária. Apenas a biblioteca padrão do C++.

---

## 🚀 Compilação e execução

### Usando Make (recomendado no Linux/macOS)

```bash
# Clone o repositório
git clone https://github.com/seu-usuario/capital-quiz.git
cd capital-quiz

# Compile
make

# Execute
make run

# Ou rode o binário diretamente
./bin/quiz
```

### Usando CMake (funciona em todas as plataformas)

```bash
mkdir build && cd build
cmake ..
cmake --build .

# No Linux/macOS:
./quiz

# No Windows:
quiz.exe
```

### Compilação manual (uma linha)

```bash
g++ -std=c++17 -Iinclude src/*.cpp -o quiz && ./quiz
```

---

## 🗃️ Formato do arquivo de perguntas

O arquivo `data/capitais.csv` usa um formato simples separado por `;`:

```
# Isso é um comentário e será ignorado
Brasil;Brasília
Argentina;Buenos Aires
França;Paris
```

Para adicionar novas perguntas, basta editar o arquivo — sem precisar recompilar.

---

## 🖥️ Exemplo de tela

```
  ╔══════════════════════════════════════════╗
  ║       🌍  QUIZ DE CAPITAIS DO MUNDO      ║
  ║      Teste seus conhecimentos de geo!    ║
  ╚══════════════════════════════════════════╝

  ┌─────────────────────────────┐
  │         MENU PRINCIPAL       │
  ├─────────────────────────────┤
  │  1. Jogar                   │
  │  2. Instruções              │
  │  3. Ver estatísticas        │
  │  4. Sair                    │
  └─────────────────────────────┘

  Escolha uma opção: 1

  Digite seu nome (ou ENTER para "Anônimo"): João

  [1/10] Qual é a capital de França? paris
  ✔ Correto!

  [2/10] Qual é a capital de Japão? tokyo
  ✘ Errado. A resposta correta é: Tóquio

  ...

  ╔══════════════════════════════════════════╗
  ║            FIM DE JOGO!                  ║
  ╚══════════════════════════════════════════╝

  Jogador : João
  Acertos : 8
  Erros   : 2
  ─────────────────────────────
  Resultado: 8 de 10 corretas

  🌟 Muito bem! Continue assim!
```

---

## 📁 Histórico de partidas

O arquivo `data/historico.txt` é gerado automaticamente. Exemplo de conteúdo:

```
2025-07-10 14:32:01 | Jogador: João | Acertos: 8 | Erros: 2 | Total: 10
2025-07-10 15:05:44 | Jogador: Maria | Acertos: 10 | Erros: 0 | Total: 10
```

---

## 🤝 Contribuindo

1. Faça um fork do projeto
2. Crie uma branch para sua feature: `git checkout -b feat/nova-feature`
3. Faça commit das suas mudanças: `git commit -m 'feat: adiciona nova feature'`
4. Envie para o repositório remoto: `git push origin feat/nova-feature`
5. Abra um Pull Request

---

## 📝 Licença

Este projeto está sob a licença MIT. Veja o arquivo [LICENSE](LICENSE) para mais detalhes.

---

<p align="center">Feito com ❤️ em C++</p>
