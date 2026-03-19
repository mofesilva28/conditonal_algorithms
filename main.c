#include <stdio.h>

int main(void) {
    int ageA,ageB;
    int delta;
    printf("Enter age of person A:");
    scanf("%d",&ageA);
    printf("Enter age of person B:");
    scanf("%d",&ageB);
    printf("\n checking.....\n");
    if (ageA==ageB) {
        printf("Then they are same:");
    }
    else if (ageA>ageB){
        printf("person A is older\n") ;
    }
    else {
        printf("person B is older\n");
    }
    delta = ageA - ageB;
    if (delta < 0) {
        delta *= -1;
    }
    printf("The positive value is: %d\n", delta);
    if (delta<5) {
        printf("close in age\n");
    }
    else if (delta<20) {
        printf("Could be siblings\n");
    }
    else if (delta<40) {
        printf("Maybe Parent and kid\n");
    }
    else if (delta<60) {
        printf("Grandparent and grandkid\n");
    }
    else {
        printf("Great-Grandparent\n");
    }
    return 0;
}


