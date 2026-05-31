#include (stdio.h)

int main(void){

    int choice = 0;
    float balance;

    printf ("Welcome to the Bank");

    do{
        printf ("\n Select an option\n");
        printf ("\n1. Check Balance\n");
        printf ("\n2. Deposit Money\n");
        printf ("\n3. Withdraw Money\n");
        printf ("\nEnter your choice: ");
        scanf ("%d", &choice);

    }while (choice != 4);
}