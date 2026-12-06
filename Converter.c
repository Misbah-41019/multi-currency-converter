#include <stdio.h>
#include <stdarg.h>
#include <windows.h>

#include "History_H.h"


int main() {
    
    struct HistoryNode *head = NULL;
    
    int choice;
    int fromChoice, toChoice;
    double amount, amountInBDT, result ;
    char loop = 'y';
    
    struct Currency currencyName[10]={
        
        {"BDT", "BD Taka", 1.00},
        {"USD", "US Dollar", 124.79},
        {"EUR", "Euro", 134.87},
        {"GBP", "British Pound", 161.72},
        {"SAR", "Saudi Riyal", 33.24},
        {"AED", "UAE Dirham", 33.94},
        {"INR", "Indian Rupee", 1.34},
        {"CAD", "Canadian Dollar", 87.46},
        {"AUD", "Australian Dollar", 82.57},
        {"JPY", "Japanese Yen", 0.77},
        
    };

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    slowPrint(0.7, " ██████╗   ██████╗  ███╗    ██╗  ██╗      ██╗  ███████╗  ███████╗  ████████╗  ███████╗  ███████╗\n");
    slowPrint(0.7, "██╔════╝  ██╔═══██╗ ██║██╗  ██║  ╚██╗    ██╔╝  ██╔════╝  ██╔══██╗  ╚═╗██╔══╝  ██╔════╝  ██╔══██╗\n");
    slowPrint(0.7, "██║       ██║   ██║ ██║╚██  ██║   ╚██╗  ██╔╝   █████╗    ██████╔╝    ║██║     █████╗    ██████╔╝\n");
    slowPrint(0.7, "██║       ██║   ██║ ██║ ╚██ ██║    ╚██╗██╔╝    ██╔══╝    ██╔══██╗    ║██║     ██╔══╝    ██╔══██╗\n");
    slowPrint(1,   "╚██████╗  ╚██████╔╝ ██║  ╚═███║     ╚███╔╝     ███████╗  ██║  ██║    ║██║     ███████╗  ██║  ██║\n");
    slowPrint(1,   " ╚═════╝   ╚═════╝  ╚═╝    ╚══╝      ╚══╝      ╚══════╝  ╚═╝  ╚═╝    ╚══╝     ╚══════╝  ╚═╝  ╚═╝\n");
    slowPrint(15, " \033[1m\033[33m----------------------------- MULTI-CURRENCY CONVERTER (v1.0) ---------------------------------\033[0m\n");
    
    
    // printf("\n");
    printf("\n");
    slowPrint(50,"\033[33m\033[1m Hello User !!\033[0m\n");
    
    do
    {
        printf("\n");
        slowPrint(30,"Please Choose an option below - \n");
        printf("\n");
        slowPrint(3,"1. Convert Currency\n");
        slowPrint(3,"2. Show Available Currencies\n");
        slowPrint(3,"3. View Conversion History\n");
        slowPrint(3,"4. Clear History\n");
        slowPrint(3,"5. Exit\n");
        printf("\n");
        
        
        slowPrint(30,"Enter Your Choice: ");
        scanf("%d",&choice);
        
        switch (choice)
        {
            case 1:
            
            printf("\n");
            // printf("- Convert Currency -\n");
            slowPrint(30,"- Available Currencies -\n");
            printf("\n");
            for (int i = 0; i < 10; i++)
            {
                slowPrint(20,"\033[36m %d. %s -- %s -- %.2lf\033[0m\n",i+1, currencyName[i].code, currencyName[i].name, currencyName[i].rateToBDT);
            }
            printf("\n");
            
            do
            {
                loop = 'y';
                
                slowPrint(45,"Currency convert from (index): ");
                // printf("Please select currency - \n");
                scanf ("%d", &fromChoice);
                slowPrint(45,"Convert to (index): ");
                // printf("Convert to - \n");
                scanf ("%d", &toChoice);
                slowPrint(45,"Enter amount: ");
                scanf ("%lf", &amount);
                
                if (fromChoice >= 1 && fromChoice <= 10 && toChoice >= 1 && toChoice <= 10 && amount > 0)
                {
                    amountInBDT = amount*currencyName[fromChoice-1].rateToBDT;
                    result = amountInBDT / currencyName[toChoice-1].rateToBDT;
    
                    addHistory(
                        &head, 
                        currencyName[fromChoice-1].code,
                        currencyName[toChoice-1].code,
                        amount,
                        result
                    );
        
                    slowPrint(60,"\033[32m\033[1m%.2lf %s\033[0m\n",result, currencyName[toChoice-1].code);
        
                    printf("\n");
                    slowPrint(30,"Want more conversion?  y/n\n");
                    scanf(" %c",&loop);
                    
                }
                else{
                    slowPrint(30,"\033[31mInvalid Input.\033[0m\n");
                    loop = 'y';
                }
                
            } while (loop!='n'); 

            break;
            
        case 2:
            printf("\n");
            slowPrint(30,"- Available Currencies -\n");
            printf("\n");
            for (int i = 0; i < 10; i++)
            {
                slowPrint(3,"\033[36m%s -- %s -- %.2lf\033[0m\n",currencyName[i].code, currencyName[i].name, currencyName[i].rateToBDT);
            }
            
            break;
    
        case 3:
            printf("\n");
            // printf("- View History Selected -\n");
            
            displayHistory(head);
            break;
    
        case 4:
            printf("\n");
            // printf("- Clear History Selected -\n");
            clearHistory(&head);
            break;
            
        case 5:
            printf("\n");
            slowPrint(50,"\033[33mThank you for your time.\033[0m\n");
            clearHistory(&head);
            return 0;
            
        default:
            printf("\n");
            printf("\033[31mInvalid Input.\033[0m\n");
            break;
        }
    } while (choice!=5);
    
    return 0;

}