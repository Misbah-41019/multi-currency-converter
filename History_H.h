#ifndef History_H
#define History_H

#include <stdio.h>
#include <stdarg.h>
#include <windows.h>

    static inline void slowPrint(unsigned int delayMs,const char *format,  ...) {
        char buffer[512];

        va_list args;
        va_start(args, format);
        vsnprintf(buffer, sizeof(buffer), format, args);
        va_end(args);

        for (int i = 0; buffer[i] != '\0'; i++) {
            putchar(buffer[i]);
            fflush(stdout);
            Sleep(delayMs);
        }
    }

    struct Currency {
        char code [10];
        char name [50];
        double rateToBDT;
    };

    struct HistoryNode {
        char fromCode [10];
        char toCode [10];
        double amount ;
        double result ;
        struct HistoryNode *next ;
    };

    void addHistory (
        struct HistoryNode **head,
        char fromCode [10],
        char toCode [10],
        double amount ,
        double result 
    ); 
    void displayHistory(struct HistoryNode *head);
    void clearHistory(struct HistoryNode **head);


#endif