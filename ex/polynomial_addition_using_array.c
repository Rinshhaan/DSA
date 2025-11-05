#include <stdio.h>


//! ALGORITHM
/** 

Assumption:
Both polynomials are sorted in decreasing order of exponents. Steps:

1.Initialize three pointers (indexes):
    i = 0 for first polynomial (poly1),
    j = 0 for second polynomial (poly2),
    k = 0 for result polynomial (polyResult).
2.Repeat while both i and j are within their respective array sizes:
    oIf poly1[i].expo == poly2[j].expo:
        ▪Add their coefficients.
        ▪Store the sum and the common exponent in polyResult[k].
        ▪Increment i, j, and k.
    oElse if poly1[i].expo > poly2[j].expo:
        ▪Copy poly1[i] to polyResult[k].
        ▪Increment i and k.
    oElse:
        ▪Copy poly2[j] to polyResult[k].
        ▪Increment j and k.
3.Copy any remaining terms from poly1 (if any) to polyResult.
4.Copy any remaining terms from poly2 (if any) to polyResult.
5.Done.

**/






//                  index 0                  index 1
// polterm[] = {{coefficient term,exponent term},{5,3}}
// two exponents equal = add
// one exponent greater than other = copy larger exponent term
// while(i< n1 && j< n2) compare exponents
// while(i<n1) , while(j<n2) copy remaining terms
// functions : addpolynomial,displaypolynomial

// Structure to store a polynomial term
struct term {
    int coeff;
    int expo;
};

// Function to add two polynomials
void addPolynomials(struct term poly1[], int n1, struct term poly2[], int n2, struct term polyResult[], int *nResult) {
    
    int i = 0, j = 0, k = 0; // all set to 0

    // Compare exponents and add accordingly
    while (i < n1 && j < n2) {
        if (poly1[i].expo == poly2[j].expo) {
            polyResult[k].coeff = poly1[i].coeff + poly2[j].coeff;
            polyResult[k].expo = poly1[i].expo;
            i++;
            j++;
            k++;
        } 
        else if (poly1[i].expo > poly2[j].expo) {
            polyResult[k] = poly1[i];
            i++;
            k++;
        } 
        else {
            polyResult[k] = poly2[j];
            j++;
            k++;
        }
    }

    // Copy remaining terms from poly1
    while (i < n1) {
        polyResult[k] = poly1[i];
        i++;
        k++;
    }

    // Copy remaining terms from poly2
    while (j < n2) {
        polyResult[k] = poly2[j];
        j++;
        k++;
    }

    *nResult = k; // store total number of terms in result
}

// Function to display a polynomial
void displayPolynomial(struct term poly[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%dx^%d", poly[i].coeff, poly[i].expo);
        if (i != n - 1)    // i != last index
            printf(" + ");
    }
    printf("\n");
}

int main() {
    // First polynomial: 5x^3 + 4x^2 + 2
    struct term poly1[] = {{5, 3}, {4, 2}, {2, 0}};
    int n1 = 3;

    // Second polynomial: 5x^2 + 5x + 5
    struct term poly2[] = {{5, 2}, {5, 1}, {5, 0}};
    int n2 = 3;

    // Result polynomial (size max n1 + n2)
    struct term polyResult[10];
    int nResult;

    printf("First Polynomial: ");
    displayPolynomial(poly1, n1);

    printf("Second Polynomial: ");
    displayPolynomial(poly2, n2);

    addPolynomials(poly1, n1, poly2, n2, polyResult, &nResult); // passing address to store result size (pointers used because C uses pass by value so pointer needed to modify original variable and not a copy)

    printf("Sum of Polynomials: ");
    displayPolynomial(polyResult, nResult); // got result size from address

    return 0;
}
