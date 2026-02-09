#ifndef LIST_H
#define LIST_H

// NxM matrix of integers
typedef struct {
	int rows;
	int cols;
	int *arr;
} IMat2;

void resizeIMat2(IMat2 *MAT, int rows, int cols);

// NxM matrix of floats
typedef struct {
	int rows;
	int cols;
	float *arr;
} FMat2;

void resizeFMat2(FMat2 *MAT, int rows, int cols);

#endif // LIST_H
