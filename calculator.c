#include <stdio.h>

double addition(double a , double b){
    return a+b;
}

double substraction(double a, double b){
    return a-b;
}

double multiply(double a, double b){
    return a*b;
}

double division(double a, double b){
    if(b == 0){
        printf("Can't divide by 0");
        return 0;
    }
    return a/b;
}

int re(int a, int b){
    if(b == 0){
        printf("Can't divide by 0");
        return 0;
    }
    return a%b;
}

int main(void){
    double sum, sub, mul, div, num1, num2;
    int rem, opr;
    printf("Enter 1 for addition, 2 for substraction, 3 for multiplication, 4 for division, 5 for remainder: ");
    scanf("%d", &opr);
    
    printf("Enter 1st number: ");
    scanf("%lf", &num1);

    printf("Enter 2nd number: ");
    scanf("%lf", &num2);

    switch (opr)
    {
    case 1:
        sum = addition(num1, num2);
        printf("The sum of %lf and %lf is %lf ", num1, num2, sum);
        break;
    case 2:
        sub = substraction(num1, num2);
        printf("The difference between %lf and %lf is %lf ", num1, num2, sub);
        break;
    
    case 3:
        mul = multiply(num1, num2);
        printf("The product of %lf and %lf is %lf ", num1, num2, mul);
        break;

    case 4:
        div = division(num1, num2);
        printf("The divsion of %lf by %lf is %lf ", num1, num2, div);
        break;

    case 5:
        rem = re((int)num1, (int)num2);
        printf("The remainder of %lf by %lf is %d ", num1, num2, rem);
        break;
    default:
        break;
    }
}