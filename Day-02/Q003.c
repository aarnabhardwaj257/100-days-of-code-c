/*
Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
*/
#include <stdio.h>
int main(void) {
    double length, breadth;
    scanf("%lf %lf", &length, &breadth);
    printf("Area=%.0f, Perimeter=%.0f\n",
           length * breadth, 2 * (length + breadth));
    return 0;
}
