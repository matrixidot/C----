#ifndef C_____LINERUN_H
#define C_____LINERUN_H

#include "common.h"

typedef struct {
    int instructionStart;
    int line;
} LineRun;

typedef struct {
    int capacity;
    int count;
    LineRun* runs;
} LineRuns;

void initLineRun(LineRun* run);
void initLineRuns(LineRuns* runs);
void writeLineRun(LineRuns* runs, LineRun run);
void freeLineRuns(LineRuns* runs);


#endif //C_____LINERUN_H