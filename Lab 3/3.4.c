#include <stdio.h>

#define MAX 100

typedef struct {
    int coeff;
    int exp;
} Term;

typedef struct {
    Term terms[MAX];
    int size;
} Polynomial;

Polynomial multiply(Polynomial p1, Polynomial p2) {
    Polynomial result;
    result.size = 0;
    
    int temp[MAX * 2] = {0};
    int maxExp = 0;

    for (int i = 0; i < p1.size; i++) {
        for (int j = 0; j < p2.size; j++) {
            int c = p1.terms[i].coeff * p2.terms[j].coeff;
            int e = p1.terms[i].exp + p2.terms[j].exp;
            
            temp[e] += c;
            if (e > maxExp) maxExp = e;
        }
    }

    for (int e = maxExp; e >= 0; e--) {
        if (temp[e] != 0) {
            result.terms[result.size].coeff = temp[e];
            result.terms[result.size].exp = e;
            result.size++;
        }
    }

    return result;
}

void printPoly(Polynomial p) {
    for (int i = 0; i < p.size; i++) {
        printf("%dx^%d", p.terms[i].coeff, p.terms[i].exp);
        if (i < p.size - 1) printf(" + ");
    }
    printf("\n");
}

int main() {
    Polynomial p1 = {{{3, 2}, {5, 1}, {2, 0}}, 3};
    Polynomial p2 = {{{4, 1}, {1, 0}}, 2};

    Polynomial res = multiply(p1, p2);

    printf("Poly 1: ");
    printPoly(p1);

    printf("Poly 2: ");
    printPoly(p2);

    printf("Product: ");
    printPoly(res);

    return 0;
}
