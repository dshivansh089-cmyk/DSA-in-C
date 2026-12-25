#include <stdio.h>

// Structure to represent a single term of a polynomial
struct Poly {
    int coeff; // Coefficient of the term
    int exp;   // Exponent (degree) of the term
};

// Function to add two polynomials
int addPolynomials(struct Poly p1[], int t1, struct Poly p2[], int t2, struct Poly p3[]) {
    int i = 0, j = 0, k = 0;

    // Traverse through both polynomials
    while (i < t1 && j < t2) {
        // Case 1: Exponents are equal
        if (p1[i].exp == p2[j].exp) {
            int sumCoeff = p1[i].coeff + p2[j].coeff;
            
            // Only add the term if the coefficient sum isn't zero
            if (sumCoeff != 0) {
                p3[k].coeff = sumCoeff;
                p3[k].exp = p1[i].exp;
                k++;
            }
            i++;
            j++;
        }
        // Case 2: Exponent of first polynomial is greater
        else if (p1[i].exp > p2[j].exp) {
            p3[k] = p1[i];
            i++;
            k++;
        }
        // Case 3: Exponent of second polynomial is greater
        else {
            p3[k] = p2[j];
            j++;
            k++;
        }
    }

    // Copy remaining terms of polynomial 1, if any
    while (i < t1) {
        p3[k] = p1[i];
        i++;
        k++;
    }

    // Copy remaining terms of polynomial 2, if any
    while (j < t2) {
        p3[k] = p2[j];
        j++;
        k++;
    }

    // Return total number of terms in the resulting polynomial
    return k; 
}

// Function to display a polynomial
void displayPoly(struct Poly p[], int terms) {
    for (int i = 0; i < terms; i++) {
        printf("%dx^%d", p[i].coeff, p[i].exp);
        if (i < terms - 1 && p[i+1].coeff >= 0) {
            printf(" + ");
        } else if (i < terms - 1 && p[i+1].coeff < 0) {
            printf(" "); // Handled gracefully by the negative sign of the next coeff
        }
    }
    printf("\n");
}

int main() {
    // Note: Inputs must be sorted by exponents in descending order
    
    // P1 = 5x^4 + 3x^2 + 2x^0
    struct Poly p1[] = {{5, 4}, {3, 2}, {2, 0}};
    int t1 = sizeof(p1) / sizeof(p1[0]);

    // P2 = 6x^3 + 2x^2 + 4x^1
    struct Poly p2[] = {{6, 3}, {2, 2}, {4, 1}};
    int t2 = sizeof(p2) / sizeof(p2[0]);

    // Result array allocation
    struct Poly p3[20];

    printf("Polynomial 1: ");
    displayPoly(p1, t1);

    printf("Polynomial 2: ");
    displayPoly(p2, t2);

    // Perform polynomial addition
    int t3 = addPolynomials(p1, t1, p2, t2, p3);

    printf("Resultant Polynomial: ");
    displayPoly(p3, t3);

    return 0;
}