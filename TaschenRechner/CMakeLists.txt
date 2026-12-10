cmake_minimum_required(VERSION 4.3)
project(TaschenRechner C)

set(CMAKE_C_STANDARD 11)

add_executable(TaschenRechner
        advanced_ops.c
        basic_ops.c
        input.c
        main.c
        basic_ops.h
        geometrie_ops.h
        geometrie_ops.c)
