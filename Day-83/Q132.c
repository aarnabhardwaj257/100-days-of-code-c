/*
Q132: Define an enum for traffic lights and print Stop, Wait, or Go based on the input value.
*/
#include <stdio.h>
#include <string.h>
enum TrafficLight { RED, YELLOW, GREEN };
int main(void) {
    char input[20];
    if (scanf("%19s", input) != 1) return 0;
    enum TrafficLight light;
    if (strcmp(input,"RED")==0) light=RED;
    else if (strcmp(input,"YELLOW")==0) light=YELLOW;
    else if (strcmp(input,"GREEN")==0) light=GREEN;
    else { puts("Invalid"); return 0; }
    switch (light) {
        case RED: puts("Stop"); break;
        case YELLOW: puts("Wait"); break;
        case GREEN: puts("Go"); break;
    }
    return 0;
}
