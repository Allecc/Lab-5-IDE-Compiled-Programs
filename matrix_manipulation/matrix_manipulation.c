/*
 * Name: Alec Thomas
 * Student ID: 3015873
 * Lab #5: Programming Problem #2
 */

#include <stdio.h>

#define SIZE 5 // fromt the pdf instructions
// the add matrices function, 
void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE]) {
    printf("Sum of Matrix 1 and Matrix 2:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%d ", m1[i][j] + m2[i][j]);
        }
        printf("\n");
    }
}
//the multiply matrices function
void multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE]) {
    printf("\nProduct of Matrix 1 and Matrix 2:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            int sum = 0;
            for (int k = 0; k < SIZE; k++) {
                sum += m1[i][k] * m2[k][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
}
// The matrix transposition function
void transposeMatrix(int m1[SIZE][SIZE]) {
    printf("\nTranspose of Matrix 1:\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%d ", m1[j][i]);
        }
        printf("\n");
    }
}
// main that has both matrices and then uses them to call to the add, multiply, and transpose functions, which all get returned and printed out.
int main() {
    // both of these are from the instructions pdf
    int m1[SIZE][SIZE] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };
    int m2[SIZE][SIZE] = {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };
    //calling to add, multiply, and transpose matrix functions, eahc of these calls will also print them out to the user.
    addMatrices(m1, m2);
    multiplyMatrices(m1, m2);
    transposeMatrix(m1);

    return 0; //ending
}