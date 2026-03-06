/**
 * celsius_to_fahrenheit.c
 *
 * Convert Celsius to Fahrenheit
 *
 * ============= 執行畫面範例 =============
 * Please enter Celsius: 25
 * The Fahrenheit is: 77.000000
 * =======================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(){
    freopen("C:\\Users\\CS2024\\Desktop\\1142-Computer-Programming\\input.txt", "r", stdin);
    freopen("C:\\Users\\CS2024\\Desktop\\1142-Computer-Programming\\output.txt", "w", stdout);

    float celsius = 0.0, fahrenheit = 0.0;
    while( scanf("%f", &celsius)!=EOF?printf("Please enter Celsius: ") : 0){
        fahrenheit = 0.0;
    
        fahrenheit = celsius * 9 / 5 + 32;
        printf("%f\nThe Fahrenheit is: %f\n", celsius,fahrenheit);
    }
    
    return 0;
}