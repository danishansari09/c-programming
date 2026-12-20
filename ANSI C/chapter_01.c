#include <stdio.h>
#include <math.h>

// 2.3 Printing a message
void ex_2_3(void)
{
    printf("Hello First C Program!\n");
}

// 2.4 Adding two numbers
void ex_2_4(void)
{
    float a = 75.35;
    float b = 30.75;
    float result = a + b;
    printf("Result: %.3f\n", result);
}

// 2.5 Interest Calculations
void ex_2_5(void)
{
    /*----------Investment Problem--------*/
    #define PERIOD 5
    #define PRINCIPAL 10000

    /*----------Declaration Statements--------*/
    int year;
    double amount, value, inrate;

    /*---------Assignment Statements--------*/
    year = 0;
    inrate = 0.11;
    amount = PRINCIPAL;

    /*---------Computation Statements--------*/
    while(year <= PERIOD)
    {
        printf("%2d %8.2f\n", year, amount);
        value = amount + inrate * amount;
        year += 1;
        amount = value;
    }

}

// 2.6 Use of Subroutines
/*--------------Helper Function--------------*/
int mul(int x, int y)
{
    int p;
    p = x * y;
    return p;
}
void ex_2_6(void)
{
    int a = 5, b = 10;
    int res;
     res = mul(a, b);
    printf("Multiplication of %d and %d is %d\n", a , b, res);
}

// 2.7 Use of Math Functions
void ex_2_7(void)
{
    // Include #include <math.h> at the beginning
    #define PI 3.14126
    #define MAX 180

    int angle;
    double x, y;
    angle = 0;
    printf("Angle Cos(angle)\n\n");
    while(angle <= MAX)
    {
        x = (PI/MAX) * angle;
        y = cos(x);
        printf("%d %14.4f\n", angle, y);
        angle = angle + 10;
    }
}

/*----Entry Point-----*/
int main(void)
{
    // Comment out any example not needed to run right now
    // ex_2_3();
    // ex_2_4();
    // ex_2_5();
    // ex_2_6();
    ex_2_7();
    return 0;
}
