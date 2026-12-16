#include <stdio.h>
#include <math.h>

struct Node_int{
    int number;
    struct Node_int *next;
};

void сalculating_value() {
    FILE* fp = fopen("postfix_notation.txt", "r");
    FILE* dat = fopen("rez.dat", "w");
    char s[1024];
    int a, b;
    while (fgets(s, 1024, fp) != NULL) {
        struct Node_int *top=NULL;
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] == '+') {
                a = top -> number;
                top = pop_int(&top);
                b = top -> number;
                top = pop_int(&top);
                top = push_int(&top, a + b);
            } else if (s[i] == '-') {
                a = top -> number;
                top = pop_int(&top);
                b = top -> number;
                top = pop_int(&top);
                top = push_int(&top, b - a);
            } else if (s[i] == '*') {
                a = top -> number;
                top = pop_int(&top);
                b = top -> number;
                top = pop_int(&top);
                top = push_int(&top, a * b);
            } else if (s[i] == '/') {
                a = top -> number;
                top = pop_int(&top);
                b = top -> number;
                top = pop_int(&top);
                top = push_int(&top, b / a);
            } else if (s[i] == '^') {
                a = top -> number;
                top = pop_int(&top);
                b = top -> number;
                top = pop_int(&top);
                top = push_int(&top, (int)pow(b, a));
            } else if ('0' <= s[i] && s[i] <= '9') {
                top = push_int(&top, (int)(s[i] - '0'));
            }
        }
        fprintf(dat, "%d\n", top -> number);
    }
    fclose(fp);
    fclose(dat);
}

int main() {

}