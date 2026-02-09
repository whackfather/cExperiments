#include "list.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fillMat(IMat2 *mat);
void printMat(IMat2 *mat);
int addMat(IMat2 *a, IMat2 *b, IMat2 *out);

int main() {
	int rows = 0, cols = 0;
	printf("Enter matrix size\n");
	printf("Rows: "); scanf("%i", &rows);
	printf("Cols: "); scanf("%i", &cols);

	IMat2 a; resizeIMat2(&a, rows, cols);
	IMat2 b; resizeIMat2(&b, rows, cols);
	IMat2 out; resizeIMat2(&out, rows, cols);

	srand((unsigned int)time(NULL));

	fillMat(&a);
	fillMat(&b);
	
	printf("Array A:\n");
	printMat(&a);

	printf("Array B:\n");
	printMat(&b);

	if (addMat(&a, &b, &out)) {
		printf("Array addition unsuccessful.\n");
	} else {
		printf("Array A + B: \n");
		printMat(&out);
	}

	free(a.arr);
	free(b.arr);
	free(out.arr);
	
	return 0;
}

void fillMat(IMat2 *mat) {
	int min = 1;
	int max = 10;

	for (int i = 0; i < mat->rows; i++) {
		for (int j = 0; j < mat->cols; j++) {
			mat->arr[i * mat->cols + j] = rand() % (max - min + 1) + min;
		}
	}
}

void printMat(IMat2 *mat) {	
	for (int i = 0; i < mat->rows; i++) {
		for (int j = 0; j < mat->cols; j++) {
			printf("%i ", mat->arr[i * mat->cols + j]);
		}
		printf("\n");
	}

	printf("\n");
}

int addMat(IMat2 *a, IMat2 *b, IMat2 *out) {
	if (a->rows == b->rows && a->cols == b->cols) {
		resizeIMat2(out, a->rows, a->cols);
		for (int i = 0; i < a->rows; i++) {
			for (int j = 0; j < a->cols; j++) {
				out->arr[i * out->cols + j]  = a->arr[i * a->cols + j] + b->arr[i * b->cols + j];
			}
		}

		return 0;
	}

	return -1;
}
