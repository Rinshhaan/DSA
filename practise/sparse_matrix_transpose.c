#include <stdio.h>
#include <stdlib.h>

struct matrix{
    int row;
    int col;
    int value;
};

void transposed(struct matrix sparse[],struct matrix transpose[]){
    transpose[0].row = sparse[0].col;
    transpose[0].col = sparse[0].row;
    transpose[0].value = sparse[0].value;

    int k =1;

    for(int i=0;i<=sparse[0].col;i++){   // for loop to transpose i = 0 to <= sparse[0].col
        for(int j=1;j<=sparse[0].value;j++){ // j = 1 to <= sparse[0].value
            if(sparse[j].col == i){   // sparse[j].col == i
                transpose[k].row = sparse[j].col;
                transpose[k].col = sparse[j].row;
                transpose[k].value = sparse[j].value;
                k++;
            }
        }
    }
}

void display(struct matrix sparse[]){
    printf("\nrow col value\n");
    for(int i=0;i<=sparse[0].value;i++){
        printf("%d  %3d  %3d\n",sparse[i].row, sparse[i].col, sparse[i].value);
    }
}

int main(){
    struct matrix sparse[50];
    struct matrix transpose[50];

    printf("enter row of matrix: ");
    scanf("%d",&sparse[0].row);
    printf("Enter number of columns: ");
    scanf("%d",&sparse[0].col);
    printf("Enter non zero values: ");
    scanf("%d",&sparse[0].value);

    for(int i=1;i<=sparse[0].value;i++){    // for loop to get values from 1 to n indices
            printf("Enter row, column , value with space: ");
            scanf("%d %d %d",&sparse[i].row,&sparse[i].col,&sparse[i].value);
    }

    display(sparse);

    transposed(sparse,transpose);

    display(transpose);
}