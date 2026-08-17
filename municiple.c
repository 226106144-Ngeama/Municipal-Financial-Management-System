
#include <stdio.h>
int main() {
    
char municipalityName[100];
char mayorName[100];
int population;

printf("MUNICIPAL FINANCIAL MANAGEMENT SYSTEM\n");
printf("Welcome to Windhoek Municipality\n\n");
    
printf("Enter Municipality Name: ");
scanf(" %s", municipalityName);
    
printf("Enter Mayor's Name: ");
scanf(" %s", mayorName);
    
printf("Enter Population: ");
scanf("%d", &population);
    
printf("\n--- MUNICIPALITY REPORT ---\n");
printf("Municipality: %s\n", municipalityName);
printf("Mayor: %s\n", mayorName);
printf("Population: %d\n", population);
printf("----------------------------\n");
    
return 0;
}