#include "LineRun.h"

#include "memory.h"

void initLineRuns(LineRuns* runs) {
    runs->runs = NULL;
    runs->count = 0;
    runs->capacity = 0;
}

void writeLineRun(LineRuns* runs, LineRun run) {
    if (runs->capacity < runs->count + 1) {
        int oldCapacity = runs->capacity;
        runs->capacity = GROW_CAPACITY(oldCapacity);
        runs->runs = GROW_ARRAY(LineRun, runs->runs, oldCapacity, runs->capacity);
    }

    runs->runs[runs->count++] = run;
}

void freeLineRuns(LineRuns* runs) {
    FREE_ARRAY(LineRun, runs->runs, runs->capacity);
    initLineRuns(runs);
}