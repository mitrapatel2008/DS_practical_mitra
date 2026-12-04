#include <stdio.h>

int main() {
    FILE *FP;
    char name[30];
    int age;
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    FP = fopen("data.txt", "w");
    fprintf(FP, "name: %s \n Age: %d", name, age);
    fclose(FP);
    printf("\nData Written Successfully.");
    return 0;
}