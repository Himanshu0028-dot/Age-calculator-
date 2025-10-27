#include <stdio.h>
int main(){
    int current_year, birth_year;
    printf("enter current year :");
    scanf("%d",&current_year);

    printf("enter your birth year :");
    scanf("%d", &birth_year);

    int your_age = current_year - birth_year ;
     

    if ( your_age > 0 &&  your_age < 100) {
        printf("your age is : %d", your_age);
    } else {
        printf("given data is invalid. try again");
    }
    return 0;

}