#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff, exp;
    struct Node* next;
};

struct Node* newNode(int coeff, int exp) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->coeff = coeff;
    node->exp = exp;
    node->next = NULL;
    return node;
}

void append(struct Node** head, int coeff, int exp) {
    struct Node* node = newNode(coeff, exp);
    if (*head == NULL) { 
        *head = node; 
        return; 
    }
    struct Node* tmp = *head;
    while (tmp->next){
        tmp = tmp->next;
    }
    tmp->next = node;
}

struct Node* addPoly(struct Node* p1, struct Node* p2) {
    struct Node* result = NULL;

    while (p1 && p2) {
        if (p1->exp == p2->exp) {
            append(&result, p1->coeff + p2->coeff, p1->exp);
            p1 = p1->next; p2 = p2->next;
        } else if (p1->exp > p2->exp) {
            append(&result, p1->coeff, p1->exp);
            p1 = p1->next;
        } else {
            append(&result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }
    while (p1) { 
        append(&result, p1->coeff, p1->exp); 
        p1 = p1->next; 
    }
    while (p2) { 
        append(&result, p2->coeff, p2->exp); 
        p2 = p2->next; 
    }

    return result;
}

void print(struct Node* head) {
    while (head) {
        printf("%dx^%d", head->coeff, head->exp);
        if (head->next) printf(" + ");
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct Node* p1 = NULL;
    struct Node* p2 = NULL;

    // p1 = 3x^3 + 2x^2 + 5
    append(&p1, 3, 3);
    append(&p1, 2, 2);
    append(&p1, 5, 0);

    // p2 = 4x^3 + x^2 + 2x + 1
    append(&p2, 4, 3);
    append(&p2, 1, 2);
    append(&p2, 2, 1);
    append(&p2, 1, 0);

    printf("P1     : "); print(p1);
    printf("P2     : "); print(p2);
    printf("Sum    : "); print(addPoly(p1, p2));

    return 0;
}