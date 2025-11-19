cmake_minimum_required(VERSION 4.0)
project(TDE_NAYRON_02 C)

set(CMAKE_C_STANDARD 11)

add_executable(TDE_NAYRON_02
        Main.c
        usuario.h
        usuario.c
        bst.c
        bst.h
        hash.c
        hash.h
        grafo.c
        grafo.h
        utils.c
        utils.h)
