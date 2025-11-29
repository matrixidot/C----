cmake_minimum_required(VERSION 4.0)
project(C____ C)

set(CMAKE_C_STANDARD 23)

add_executable(C____ main.c
        common.h
        chunk.h
        Chunk.c
        memory.h
        memory.c
        debug.h
        Debug.c
        Value.h
        Value.c
        LineRun.h
        Linerun.c)
