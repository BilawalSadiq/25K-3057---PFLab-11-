#include<stdio.h>
#include<string.h>

struct flight{
    int num;
    char startcity[50];
    char endcity[50];
    int availableseats;
    char date[20];

};

void bookseat(int *availableseats){
    if(*availableseats > 0){
        (*availableseats)--;
        printf("Seat has been booked\n");
        printf("available seats are %d\n", *availableseats);
    }else{
        printf("No seats available\n");
    }
}

int main(){

    int choice;
    struct flight flight1 = {707, "Karachi", "Lahore", 10, "24-11-25"};

    do{
        printf("Flight number is: %d\n", flight1.num);
        printf("Departure city is: %s\n", flight1.startcity);
        printf("Destination city is: %s\n", flight1.endcity);
        printf("Available seats: %d\n", flight1.availableseats);
        printf("Date: %s\n", flight1.date);

        printf("Press 1 to book seat\n");
        printf("Press 2 to exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            bookseat(&flight1.availableseats);
            break;
        case 2:
            printf("\nExiting program\n");
            break;

        default:
            printf("Invalid input");
            break;
        }

    }while(choice != 2);

    return 0;
}