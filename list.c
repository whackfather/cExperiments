#include "list.h"

#include <stdlib.h>

void resizeIMat2(IMat2 *MAT, int rows, int cols) {
	MAT->rows = rows;
	MAT->cols = cols;
	MAT->arr = malloc(rows * cols * sizeof(int));
}

void resizeFMat2(FMat2 *MAT, int rows, int cols) {
	MAT->rows = rows;
	MAT->cols = cols;
	MAT->arr = malloc(rows * cols * sizeof(float));
}
