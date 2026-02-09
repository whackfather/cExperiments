#include "list.h"

#include <stdlib.h>

// Resize 2D Integer Matrix (required on IMat2 creation)
void resizeIMat2(IMat2 *MAT, int rows, int cols) {
	MAT->rows = rows;
	MAT->cols = cols;
	MAT->arr = malloc(rows * cols * sizeof(int));
}

// Resize 2D Float Matrix (required on FMat2 creation)
void resizeFMat2(FMat2 *MAT, int rows, int cols) {
	MAT->rows = rows;
	MAT->cols = cols;
	MAT->arr = malloc(rows * cols * sizeof(float));
}
