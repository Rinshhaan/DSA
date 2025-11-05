#include <stdio.h>

struct matrix{
    int row;
    int col;
    int value;
};

int main(){
    struct matrix a[100],b[100],c[100];
    int nA,nB,nC;  // for storing non-zero elements

    //! Matrix A
    printf("Enter (row column value) of matrix A with spaces: "); // for metadata
    scanf("%d %d %d",&a[0].row,&a[0].col,&a[0].value);
    nA = a[0].value; // set no of non zero elements in A = no. of rows

    for(int i=1;i<=nA;i++){ // remaining elements
        printf("enter row col non-zero values: ");
        scanf("%d %d %d",&a[i].row,&a[i].col,&a[i].value);
    }

    //! Matrix B
    printf("Enter (row column value) of matrix B with spaces: "); // for metadata
    scanf("%d %d %d",&b[0].row,&b[0].col,&b[0].value);
    nB = b[0].value; // set no of non zero elements in A = no. of rows

    for(int i=1;i<=nB;i++){ // remaining elements
        printf("enter row col non-zero values: ");
        scanf("%d %d %d",&b[i].row,&b[i].col,&b[i].value);
    }

    //! check if eligible for matrix multiplication (a row = b row , a col = b col)
    if(a[0].row != b[0].row || a[0].col != b[0].col){
        printf("Addition not possible");
        return 0;
    }

    //! matrix c metadata set
    c[0].row = a[0].row;
    c[0].col = a[0].col;

    //! condition to add A and B
    int i = 1,j = 1,k = 1;

    while(i <= nA && j <= nB){     // while
        if(a[i].row < b[j].row || (a[i].row == b[i].row && a[i].col < b[i].col)){
            c[k++] = a[i++]; // just paste a to c
        }else if(b[i].row < a[i].row || (b[i].row == a[i].row && b[i].col < a[i].col)){
            c[k++] = b[j++]; // just paste b to c
        }else{ // same condition
            int sum = a[i].value + b[j].value; // sum values
            if(sum != 0){ // sum zero means no elements so why we write
                c[k].row = a[i].row;
                c[k].col = a[i].col;
                c[k].value = sum;
                k++;
            }
            i++;   // inside else conditiopn
            j++;
        }
    }

    //! copy remaining elements of a
    while(i <= nA){
        c[k++] = a[i++];
    } 
    //! copy remaining elements of b
    while(j <= nB){
        c[k++] = b[j++];
    }

    //! lastly c[0] value
    c[0].value = k-1;

    //! display
    printf("Resultant matrix\n");
    printf("row col value\n");
    for(int i=0;i<=c[0].value;i++){
        printf("%d %3d %3d\n",c[i].row,c[i].col,c[i].value);
    }

    return 0;
}