#include <stdio.h>

struct term{
    int expo;
    int coeff;
};

void addPolynomial(struct term poly1[],int n1,struct term poly2[],int n2,struct term polyResult[],int *nR){
    int i,j,k;
    i=j=k= 0;

    while(i < n1 && j < n2){               // while
        if(poly1[i].expo == poly2[j].expo){
            polyResult[k].coeff = poly1[i].coeff + poly2[j].coeff;
            polyResult[k].expo = poly1[i].expo;
            i++;
            j++;
            k++;
        }else if(poly1[i].expo > poly2[j].expo){
            polyResult[k] = poly1[i];
            k++;
            i++;
        }else{
            polyResult[k] = poly2[j];
            k++;
            j++;
        }
    }

    while(i < n1){ // for remaining terms
        polyResult[k] = poly1[i];
        i++,k++;
    }
    while(j < n2){
        polyResult[k] = poly2[j];
        k++,j++;
    }

    *nR = k;
}

void display(struct term poly[],int n){
    for(int i = 0;i < n;i++){
        printf("%dx^%d",poly[i].coeff,poly[i].expo);
        if(i != n-1){ // not equal last term
            printf("+");
        }
    }
    printf("\n");
}

int main(){                                     //    poly[i]
    struct term poly1[] = {{1,2},{3,4},{2,2}};  // {{expo,coeff}}
    int n1 = 3;

    struct term poly2[] = {{1,2},{4,1},{3,2}};
    int n2 = 3;

    // Result polynomial (size max n1 + n2)
    struct term polyResult[10];
    int nR;

    printf("poly 1: ");
    display(poly1,n1);

    printf("\npoly 2: ");
    display(poly2,n2);

    addPolynomial(poly1,n1,poly2,n2,polyResult,&nR);

    printf("\nresultant polynomial: ");
    display(polyResult,nR);

    return 0;
}