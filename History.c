#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "History_H.h"

    void addHistory (
        struct HistoryNode **head,
        char fromCode [10],
        char toCode [10],
        double amount ,
        double result 
    ) {
        struct HistoryNode *newNode = (struct HistoryNode *)malloc(sizeof(struct HistoryNode));
        if (newNode == NULL)
        {
            return;
        }
        strcpy (newNode->fromCode, fromCode);
        strcpy (newNode->toCode, toCode);
        newNode->amount = amount ;
        newNode->result = result ;
        newNode->next = *head;
        *head = newNode;
        
    }

    void displayHistory(struct HistoryNode *head){
        if (head == NULL)
        {
            slowPrint(30,"No conversion history yet.\n");
            return;
        }
        struct HistoryNode *current = head;
        while (current != NULL)
        {
            slowPrint(30,"%.2lf %s = ", current->amount, current->fromCode);
            slowPrint(30,"%.2lf %s \n", current->result, current->toCode );
            printf("\n");
            current = current->next;
        }
    }

    void  clearHistory(struct HistoryNode **head){
        struct HistoryNode *current = *head;

        while (current!=NULL)
        {
            struct HistoryNode *nextNode = current->next;
            free(current);

            current = nextNode;
        }

        *head = NULL;
        slowPrint(50,"History Cleared!\n");
        
    }
