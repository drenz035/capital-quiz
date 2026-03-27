cmake_minimum_required(VERSION 3.14)

# Nome do projeto e versão
project(CapitalQuiz VERSION 1.0.0 LANGUAGES CXX)

# Exige C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Ativa warnings úteis
if (MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra)
endif()

# Lista todos os arquivos-fonte
set(SOURCES
    src/main.cpp
    src/utils.cpp
    src/io.cpp
    src/logic.cpp
    src/menu.cpp
)

# Cria o executável
add_executable(quiz ${SOURCES})

# Adiciona o diretório include/ para os headers
target_include_directories(quiz PRIVATE include)

# ── Como usar: ────────────────────────────────────────────────────────────────
# mkdir build && cd build
# cmake ..
# cmake --build .
# ./quiz   (Linux/macOS) ou quiz.exe (Windows)
