#ifndef C_____CHUNK_H
#define C_____CHUNK_H

#include "common.h"
#include "value.h"
#include "LineRun.h"

typedef enum {
    OP_RETURN,
    OP_CONSTANT,
} OpCode;


typedef struct {
    int count;
    int capacity;
    uint8_t* code;
    LineRuns lines;
    ValueArray constants;
} Chunk;

void initChunk(Chunk* chunk);
void freeChunk(Chunk* chunk);
void writeChunk(Chunk* chunk, uint8_t byte, int line);
int addConstant(Chunk* chunk, Value value);
void addLineRun(Chunk* chunk, int line);
int getLine(Chunk* chunk, int instructionIndex);

#endif //C_____CHUNK_H