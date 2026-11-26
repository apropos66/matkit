
#include <stddef.h>
#include <stdio.h>

typedef struct {
  size_t rows, cols;
  int *data;
} Mat;

int add_matrices(Mat *C, Mat A, Mat B);
int multiply_matrices(Mat *C, Mat A, Mat B);
void print_matrix(Mat A);
