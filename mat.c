#include "mat.h"

void print_matrix(Mat A) {
  for (int i = 0; i < A.rows; i++) {
    for (int j = 0; j < A.cols; j++) {
      printf("%d\t", A.data[i * A.cols + j]);
    }
    printf("\n");
  }
}

int add_matrices(Mat *C, Mat A, Mat B) {
  if (A.rows != B.cols || A.cols != B.cols) {
    return -1;
  }
  C->rows = A.rows;
  C->cols = A.cols;
  for (int i = 0; i < A.rows; i++) {
    for (int j = 0; j < A.cols; j++) {
      C->data[i * C->cols + j] =
          A.data[i * A.cols + j] + B.data[i * B.rows + j];
    }
  }
  return 0;
}

int multiply_matrices(Mat *C, Mat A, Mat B) {
  if (A.cols != B.rows) {
    return -1;
  }
  C->rows = A.rows;
  C->cols = B.cols;
  int sum = 0;
  for (int i = 0; i < A.rows; i++) {
    for (int j = 0; j < B.cols; j++) {
      for (int k = 0; k < A.cols; k++) {
        sum += A.data[i * A.cols + k] * B.data[k * B.rows + j];
      }
      C->data[i * C->cols + j] = sum;
      sum = 0;
    }
  }
  return 0;
}
