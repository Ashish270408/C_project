#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME 50
#define MAX_Q 10
#define SCORE_FILE "scoreboard.txt"

struct Question {
    char question[200];
    char optionA[100];
    char optionB[100];
    char optionC[100];
    char optionD[100];
    char correct;
};

void loadQuestions(struct Question q[], int *n);
int playQuiz(struct Question q[], int n);
void saveScore(char *name, int score);
void showScores();

int main() {
    struct Question q[MAX_Q];
    int n = 0;
    char playerName[MAX_NAME];
    int choice;

    printf("=====================================\n");
    printf("       QUIZ GAME WITH SCOREBOARD     \n");
    printf("=====================================\n");

    do {
        printf("\nMenu:\n");
        printf("1. Play Quiz\n");
        printf("2. View Scoreboard\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                printf("\nEnter your name: ");
                fgets(playerName, sizeof(playerName), stdin);
                playerName[strcspn(playerName, "\n")] = '\0';

                loadQuestions(q, &n);
                int score = playQuiz(q, n);
                printf("\n%s, your final score is: %d/%d\n", playerName, score, n);
                saveScore(playerName, score);
                break;

            case 2:
                showScores();
                break;

            case 3:
                printf("\nThanks for playing! Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}

void loadQuestions(struct Question q[], int *n) {
    *n = 5;

    strcpy(q[0].question, "Which data type is used to store characters in C?");
    strcpy(q[0].optionA, "A. int");
    strcpy(q[0].optionB, "B. float");
    strcpy(q[0].optionC, "C. char");
    strcpy(q[0].optionD, "D. double");
    q[0].correct = 'C';

    strcpy(q[1].question, "Who is the father of C language?");
    strcpy(q[1].optionA, "A. Bjarne Stroustrup");
    strcpy(q[1].optionB, "B. Dennis Ritchie");
    strcpy(q[1].optionC, "C. James Gosling");
    strcpy(q[1].optionD, "D. Guido van Rossum");
    q[1].correct = 'B';

    strcpy(q[2].question, "Which symbol is used to denote a pointer in C?");
    strcpy(q[2].optionA, "A. *");
    strcpy(q[2].optionB, "B. &");
    strcpy(q[2].optionC, "C. %");
    strcpy(q[2].optionD, "D. #");
    q[2].correct = 'A';

    strcpy(q[3].question, "Which function is used to print output in C?");
    strcpy(q[3].optionA, "A. scanf()");
    strcpy(q[3].optionB, "B. print()");
    strcpy(q[3].optionC, "C. printf()");
    strcpy(q[3].optionD, "D. output()");
    q[3].correct = 'C';

    strcpy(q[4].question, "What is the extension of C source files?");
    strcpy(q[4].optionA, "A. .txt");
    strcpy(q[4].optionB, "B. .exe");
    strcpy(q[4].optionC, "C. .java");
    strcpy(q[4].optionD, "D. .c");
    q[4].correct = 'D';
}

int playQuiz(struct Question q[], int n) {
    int score = 0;
    char ans;

    for (int i = 0; i < n; i++) {
        printf("\nQuestion %d: %s\n", i + 1, q[i].question);
        printf("%s\n%s\n%s\n%s\n", q[i].optionA, q[i].optionB, q[i].optionC, q[i].optionD);
        printf("Your answer (A/B/C/D): ");
        scanf(" %c", &ans);

        if (ans >= 'a' && ans <= 'z') ans -= 32;

        if (ans == q[i].correct) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong! Correct answer: %c\n", q[i].correct);
        }
    }
    return score;
}

void saveScore(char *name, int score) {
    FILE *f = fopen(SCORE_FILE, "a");
    if (f == NULL) {
        printf("Error saving score!\n");
        return;
    }
    fprintf(f, "%s:%d\n", name, score);
    fclose(f);
    printf("Score saved successfully!\n");
}

void showScores() {
    FILE *f = fopen(SCORE_FILE, "r");
    if (f == NULL) {
        printf("\nNo scores yet. Play the quiz first!\n");
        return;
    }
    char name[MAX_NAME];
    int score;
    printf("\n===== SCOREBOARD =====\n");
    while (fscanf(f, "%49[^:]:%d\n", name, &score) == 2) {
        printf("%-15s %d\n", name, score);
    }
    fclose(f);
}