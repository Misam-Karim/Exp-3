#include <stdio.h>
/*Misam Karim
  UIN: 251P048
  Class: Computer Engineering
  Division: C */
int main(){
    float num1,num2,ans;
    char ch;
    printf("Menu driven calculator.\n");
    printf("Choose your option:\n");
    printf("1 : Addition\n");
    printf("2 : Subtraction\n");
    printf("3 : Multiplication\n");
    printf("4 : Division\n");
    printf("5 : Exit\n");
    scanf("%c", &ch);
    if (ch=='5'){
    goto end;
    }
    printf("Enter first number\n");
    scanf("%f", &num1);
    printf("Enter second number\n");
    scanf("%f", &num2);
    
    switch(ch){
    case '1':
        ans=num1+num2;
        printf("%f+%f=%f\n",num1,num2,ans);
        break;
    case '2':
        ans=num1-num2;
        printf("%f-%f=%f\n",num1,num2,ans);
        break;
    case '3':
        ans=num1*num2;
        printf("%f*%f=%f\n",num1,num2,ans);
        break;
    case '4':
        ans=num1/num2;
        printf("%f/%f=%f\n",num1,num2,ans);
        break;
    default:
        printf("Invalid option: please try again\n");
        break;
    }
    end:
    printf("Exiting!");
    return 0;
}
