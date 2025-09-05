#include <stdio.h>
#include <string.h>

int main(){
    int favoriteNumber;
    char city[20];
    printf("Enter your favorite number: ");
    scanf("%d",&favoriteNumber);
 while (getchar() != '\n');
    printf("Enter your city name: ");
    fgets(city,sizeof(city),stdin);
    city[strlen(city)-1]='\0';

    printf("\nYour favorite number is: %d\n",favoriteNumber);
    printf("Your city name is: %s",city);
    return 0;
}