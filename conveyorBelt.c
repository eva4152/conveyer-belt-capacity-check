#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
  int antalMotor = 0;
  int kg = 0;

  printf("Hvor mange motorer? ");
  scanf("%d", &antalMotor);
  printf("Hvor mange kg? ");
  scanf("%d", &kg);
  float total = antalMotor * 5.6 / kg;
  if (total >= 1) {
    printf("%d motorer er nok til at bære %d kg", antalMotor, kg);
  }

  else {
    printf("%d motorer er ikke nok til at bære %d kg", antalMotor, kg);
  }
}
