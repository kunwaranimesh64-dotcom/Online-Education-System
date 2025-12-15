#ifndef HEADER_H
#define HEADER_H

// STRUCTURE
typedef struct {
    char question[200];
    char optionA[50];
    char optionB[50];
    char optionC[50];
    char optionD[50];
    char correctOption;
} Question;

// FUNCTION PROTOTYPES
void mainMenu();
void adminMenu();
void addQuestion();
void startExam();
void showResult(int score);

#endif
