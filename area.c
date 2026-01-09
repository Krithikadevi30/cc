#include <stdio.h>

int main()
{
    int a;
    float s, l, b, h, r,area;

    printf("select the shape");
    printf("1,square\n");
    printf("2,rectangle\n");
    printf("3,triangle\n");
    printf("4,circle\n");

    printf("choose the shape:");
    scanf("%d", &a);

    switch (a)
    {
    case 1:

        printf("enter the sides of square");
        scanf("%f", &s);
        area = s * s;
        printf("area = %f", area);

    case 2:

        printf("enter the length and breadth of rectangle");
        scanf("%f %f ",&l,&b);
        area = l * b;
        printf("area = %f", area);
    case 3:

        printf("enter the base and height of triangle");
        scanf("%f %f", &b,&h);
        area =  0.5*b*h;
        printf("area = %f", area);
    case 4:

        printf("enter the radius of circle");
        scanf("%f",&r);
        area = 2*3.14*r;
        printf("area = %f", area);
    }

    getchar();
    getchar();

    return 0;
}