#include <stdio.h>

int main(int argc, char *argv[]) {
    double x1, x2;
    printf("Enter two numbers separated by spaces: \n");
    scanf("%lf %lf", &x1, &x2);
    double average = (x1+x2)/2.0;
    printf("Average = %lf\n", average);
    return 0;
}
