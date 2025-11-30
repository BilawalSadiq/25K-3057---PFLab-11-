#include<stdio.h>
#include<string.h>

struct Salary{

    int basicpay;
    int bonuses;
    int deductions;

};

struct Employee{

    int employeeID;
    char employeename[50];
    struct Salary salary;

};

void netsalary1(struct Employee employees[]){

    int net1 = employees[0].salary.basicpay + employees[0].salary.bonuses - employees[0].salary.deductions;
    printf("The net salary of employee 1 is %d", net1);
}

void netsalary2(struct Employee employees[]){

    int net2 = employees[1].salary.basicpay + employees[1].salary.bonuses - employees[1].salary.deductions;
    printf("The net salary of employee 2 is %d", net2);
}

void displaydetails(struct Employee employees[]){

    for(int i = 0; i < 2; i++){
        printf("Displaying employee %d details\n", i+1);
        printf("Employee Name: %s\n", employees[i].employeename);
        printf("Employee ID: %d\n", employees[i].employeeID);
        printf("Basic pay: %d\n", employees[i].salary.basicpay);
        printf("Bonuses: %d\n", employees[i].salary.bonuses);
        printf("Deductions: %d\n", employees[i].salary.deductions);
    }
}


int main(){

    struct Employee employees[2];

    strcpy(employees[0].employeename, "Ahmed");
    employees[0].employeeID = 100;
    employees[0].salary.basicpay = 90000;
    employees[0].salary.bonuses = 10000;
    employees[0].salary.deductions = 5000;
    
    
    strcpy(employees[1].employeename, "Maryam");
    employees[1].employeeID = 101;
    employees[1].salary.basicpay = 150000;
    employees[1].salary.bonuses = 10000;
    employees[1].salary.deductions = 2500;

    int choice;
    int number;

    printf("---PAYROLL SYSTEM---\n");
    printf("1. Display employee salary details\n");
    printf("2. Calculate the net salary\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        displaydetails(employees);
        break;

    case 2:
        printf("Enter employee number (1/2): ");
        scanf("%d", &number);

        if(number == 1){
            netsalary1(employees);

        }else if(number == 2){
            netsalary2(employees);
        }else{
            printf("\nInvalid input");
        }
        break;2
    
    default:
        printf("Invalid input");
        break;
    }

    return 0;
}