//Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include <stdio.h>
int main() {
    int tsec, hrs, mins, sec;
    printf("Enter time in seconds: ");
    scanf("%d", &tsec);
    hrs = tsec / 3600;
    mins = (tsec % 3600) / 60;
    sec = tsec % 60;
    printf("Time = %02d:%02d:%02d\n", hrs, mins, sec);
    return 0;
}
