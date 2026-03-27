# =============================================================================
# Makefile — Quiz de Capitais do Mundo
# =============================================================================
# Uso:
#   make          → compila o projeto (gera o binário em ./bin/quiz)
#   make run      → compila e executa
#   make clean    → remove arquivos compilados
# =============================================================================

# Nome do binário final
TARGET = bin/quiz

# Compilador e flags
CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude

# Arquivos-fonte: todos os .cpp dentro de src/
SRCS = src/main.cpp \
       src/utils.cpp \
       src/io.cpp \
       src/logic.cpp \
       src/menu.cpp

# Arquivos-objeto: gerados em build/ para não poluir src/
OBJS = $(SRCS:src/%.cpp=build/%.o)

# ── Regra padrão: compila tudo ────────────────────────────────────────────────
all: $(TARGET)

# Linka os objetos e gera o binário final em bin/
$(TARGET): $(OBJS) | bin
	$(CXX) $(CXXFLAGS) -o $@ $^

# Compila cada .cpp em um .o dentro de build/
build/%.o: src/%.cpp | build
	$(CXX) $(CXXFLAGS) -c $< -o $@

# ── Cria os diretórios necessários se não existirem ───────────────────────────
bin:
	mkdir -p bin

build:
	mkdir -p build

# ── Compila e roda o jogo ─────────────────────────────────────────────────────
run: all
	./$(TARGET)

# ── Remove tudo que foi compilado ─────────────────────────────────────────────
clean:
	rm -rf build/ bin/

# Declara alvos que não são arquivos reais
.PHONY: all run clean
