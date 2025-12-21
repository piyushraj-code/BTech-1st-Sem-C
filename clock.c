#include <stdio.h>
int main(void){
    int hh, mm, ss;
    scanf("%d", &hh);
    scanf("%d", &mm);
    scanf("%d", &ss);
    if(hh > 12){
        hh = hh - 12;
    }
    float angle_s = ss * 6.0;

    float angle_m = mm * 6.0 + 0.1 * ss;

    float angle_h = (hh * 30.0) + (0.5 * mm) + (ss * (1.0/120.0));

    printf("Angle Second: %.2f\n", angle_s);
    printf("Angle Minute: %.2f\n", angle_m);
    printf("Angle Hour:   %.2f\n", angle_h);

    return 0;
}