#include <stdio.h>


/**
Input:  A sparse matrix sparse[] in 3-tuple form where: 
    o sparse[0] stores (number of rows, number of columns, number of non-zero elements).
    o sparse[1..n] store (row, column, value) of non-zero elements. 
Output:
     transpose[] array representing the transposed matrix Steps: 

    1. Read the sparse[] array, including 'metadata' and 'non-zero elements'. 
    2. Initialize the first element (transpose[0]) of transposed matrix: 
        o transpose[0].row = sparse[0].col 
        o transpose[0].col = sparse[0].row 
        o transpose[0].value = sparse[0].value 
    3. For each column i (0 to number of columns - 1) of the original matrix: 
        o For each non-zero element (from index 1 to n): 
             If the column index of the element is i: 
             Create a new entry in transpose[]: 
             transpose[k].row = sparse[j].col 
             transpose[k].col = sparse[j].row 
             transpose[k].value = sparse[j].value 
             Increment k. 
    4. End
**/





// struct Term sparse[50], transposed[50];
// n = sparse[0].value;
// n = no. of non-zero elements = no. of rows


struct Term{
    int row;
    int col;
    int value;
};

void transpose(struct Term sparse[], struct Term transpose[]){
    int i, j, n;

    n = sparse[0].value; // number of non-zero elements // Step 1: Metadata for transpose

    transpose[0].row = sparse[0].col;
    transpose[0].col = sparse[0].row;
    transpose[0].value = sparse[0].value;

    // Step 2: Swap row and col for each non-zero element
    int k = 1;
    // index for transpose array
    for (i = 0; i < sparse[0].col; i++){ // for each column of original matrix
        // for each column of original
        for (j = 1; j <= sparse[0].value; j++){      // for row of original
            // check all elements
            if (sparse[j].col == i){
                transpose[k].row = sparse[j].col;
                transpose[k].col = sparse[j].row;
                transpose[k].value = sparse[j].value;
                k++;
            }
        }
    }
}

void display(struct Term sparse[]){
    int n = sparse[0].value;
    // number of non-zero elements
    printf("Row Col Value\n");
    for (int i = 0; i <= n; i++){
        printf("%3d %4d %5d\n", sparse[i].row, sparse[i].col, sparse[i].value);
    }
}

int main(){
    int rows, cols, n;
    printf("Enter number of rows, columns, and non-zero elements: ");
    scanf("%d %d %d", &rows, &cols, &n);

    struct Term sparse[50], transposed[50];

    sparse[0].row = rows;
    sparse[0].col = cols;
    sparse[0].value = n;

    printf("Enter the non-zero elements (row column value):\n");
    for (int i = 1; i <= n; i++){
        scanf("%d %d %d", &sparse[i].row, &sparse[i].col, &sparse[i].value);
    }

    printf("\nOriginal Sparse Matrix Representation:\n");
    display(sparse);

    transpose(sparse, transposed);
    printf("\nTransposed Sparse Matrix Representation:\n");
    display(transposed);
    return 0;
}



