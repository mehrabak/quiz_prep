#include <stdio.h>

int block1()
{
    int grade,i;
    printf("Enter your grade(0-100) :");
    scanf("%d",&grade);
    switch(grade/10){

    case 10:
    case 9:
      printf("Your letter grade is A\n");
      break;
    case 8:
     printf("Your letter grade is B\n");
     break;
    case 7:
     printf("Your letter grade is C\n");
     break;
    case 6:
     printf("Your letter grade is D\n");
     break;
    case 5:
    case 4:
    case 3:
    case 2:
    case 1:
    case 0:
          printf("Your letter grade is F\n");
          break;
    default:
        printf("Invalid grade! Please enter a number between 0 and 100.\n");
    }
    for(i=0;i<grade;i++){
        printf("*");
        }
        printf("\n");

        return 0;
}
int main(){
int i,num_days=0;
float daily_expense=0,total_expense=0,avg_daily_expense,discount;
char category;



printf("Enter the number of days  :");
scanf("%d",&num_days);

for(i=1;i<=num_days;i++){
    printf("Enter expense for each day : ",daily_expense);
    scanf("%f",&daily_expense);

    total_expense = total_expense+daily_expense ;
    printf("Total expense is  : %.2f \n",total_expense);

    if(total_expense > 1000){
        discount=total_expense-(total_expense*0.5);
    }
       else if(total_expense>=1000){
        category=1;
        }
        else if(total_expense>2000){

                category=2;
        }
        else if(total_expense > 3000){
                category=3;
        }

        switch(category){
        case 1:
            printf("Low\n");
            break;

        case 2:
            printf("Medium\n");
            break;
        case 3:
            printf("High\n");
            break;
        default:
            printf("Invalid category \n",i+1);
            break;

          }
          avg_daily_expense=total_expense/2;
          printf("Avg daily Expense %f :",avg_daily_expense);

}
return 0;

}
