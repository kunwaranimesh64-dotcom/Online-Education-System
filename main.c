#include <stdio.h>
#include "header.h"

int main() {
    mainMenu();
    return 0;
}

void mainMenu() {
    int choice;

    do {
        printf("\n--- ONLINE EXAMINATION SYSTEM ---\n");
        printf("1. Admin Panel\n");
        printf("2. Attempt Exam\n");
        printf("3. View Result\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: adminMenu(); break;
            case 2: startExam(); break;
            case 3: showResult(0); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 4);
}
