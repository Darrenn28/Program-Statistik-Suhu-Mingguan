#include <stdio.h>

int main() {
    int i;
    float suhu[7], max, min, total = 0;

    for(i = 0; i < 7; i++) {
        printf("Suhu hari ke-%d: ", i+1);
        scanf("%f", &suhu[i]);
        total += suhu[i];
    }

    max = min = suhu[0];

    for(i = 0; i < 7; i++) {
        if(suhu[i] > max) max = suhu[i];
        if(suhu[i] < min) min = suhu[i];
    }

    printf("Suhu maksimum = %.2f\n", max);
    printf("Suhu minimum = %.2f\n", min);
    printf("Rata-rata suhu = %.2f\n", total/7);

    return 0;
}