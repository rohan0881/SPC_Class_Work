#include<stdio.h>
int main(){
    int pin=1234;
    int enteredPin;
    int attempts=0;
    int choice;
    float balance=10000;
    float amount;
    int auth=0;
    printf("============================\n");
    printf("   Welcome to Kotak Bank      \n");
    while(attempts<3){
        printf("\nEnter Your ATM Pin: ");
        scanf("%d",&enteredPin);
        if(enteredPin==pin){
            printf("\n Pin Verified Successfully:\n");
            printf("Access Granted\n");
            auth=1;
            break;
        }
        else{
            attempts++;
            printf("Incorrect Pin\n");
            printf("Attempts Remaining : %d\n",3-attempts);

        }
    }
    if(auth==0){
        printf("\n Your Account has been Locked\n");
        printf("Please Contact your bank \n");
    }
    do{
        printf("ATM DashBoard\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Change Pin\n");
        printf("5. Exit\n");
        printf("Enter your choice :");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            printf("\n Your current balance : Rs. %.2f\n",balance);
            break;
            case 2:
            printf("\n Enter Deposit Amount :");
            scanf("%f",&amount);
            if(amount>0){
                balance+=amount;
                printf("Amount Deposited Successfully!\n");
                printf("updated balance : Rs.%.2f\n",balance);
            }
            else{
                printf("Invalid Deposit Amount\n");
            }
            break;
             case 3:
             printf("\n Enter Withdrawl Amount :");
             scanf("%f",&amount);
             if(amount<=0){
                printf("Invalid withdrawl amount\n");
             }
             else if(amount>balance){
                printf("Insufficient Balance ");
             }
             else{
                balance-=amount;
                printf("Please collect your cash !\n");
                printf("Remaining Balance Rs. %.2f\n",balance);
             }
             break;
             case 4:
             int newPin;
             int confirmPin;
             printf("\n Enter New 4 digit pin\n");
             scanf("%d",&newPin);
             if(newPin<1000 || newPin>9999){
                printf("Pin Must be Exactly 4 digit\n");
                break;
             }
             printf("Confirm New Pin:");
             scanf("%d",&confirmPin);
             if(newPin==confirmPin){
                pin=newPin;
                printf("pin changed successfully\n");
             }
             else{
                printf("Pin does not match\n");
             }
             break;
             case 5:
             printf("\n ThankYou for using kotak Bank\n");
             printf("Please Visit Agian\n");
            default:
            printf("\nInvalid choice ! try again\n"); 
        }
    }
    while(choice!=5);
    return 0;
}