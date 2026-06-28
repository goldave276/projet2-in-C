#include <stdio.h>
#include <stdlib.h>

int main()
{
   float temperature;
    printf(" veuillez entrer la temperature rn degre celcuis\n");
    scanf("%f\n", &temperature)
    printf("%2.f degrés celcuis font %2.f degres fahr", temperature, temperature*1.8+32)

    return 0;
}
