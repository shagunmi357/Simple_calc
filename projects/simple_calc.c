#include<stdio.h>
int main(){
    int a, b;
    char op;
    printf("Enter first number :");
    scanf("%d", &a);
    printf("Enter operator (+, -, *, /) :");
    scanf(" %c", &op);
    printf("Enter second number :");
    scanf("%d", &b);

    if (op == '+'){
        printf("Sum : %d\n",a+b);
    }
    else if (op == '-'){
        printf("Difference : %d\n", a-b);
    }
    else if (op == '*'){
        printf("Product : %d\n", a*b);
    }
    else if (op == '/'){
        printf("Quotient : %d\n", a/b);
    }
    return 0;
}