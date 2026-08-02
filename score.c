#include <stdio.h>

#define TOTAL_QUESTIONS 5

int correct_answers = 0;
int score = 0;

void ask_questions();
void calculate_score();
void save_score();
void show_previous_scores();

int main()
{
    ask_questions();
    calculate_score();
    save_score();
    show_previous_scores();

    return 0;
}

void ask_questions()
{
    char answer;

    printf("1. Which function is used to print text on the screen?\n");
    printf("a) printf\nb) scanf\nc) fopen\n");
    printf("Answer: ");
    scanf(" %c", &answer);

    if (answer == 'a' || answer == 'A')
    {
        correct_answers++;
    }

    printf("\n2. Which data type is used for integers?'\n");
    printf("a) float\nb) int\nc) char\n");
    printf("Answer: ");
    scanf(" %c", &answer);

    if (answer == 'b' || answer == 'B')
    {
        correct_answers++;
    }

    printf("\n3. Which keyword is used for conditional statements in C?\n");
    printf("a) while\nb) for\nc) if\n");
    printf("Answer: ");
    scanf(" %c", &answer);
    if (answer == 'c' || answer == 'C')
    {
        correct_answers++;
    }

    printf("\n4. Which funtion is used to close a file?\n");
    printf("a) fclose\nb) fopen\nc) fprintf\n");
    printf("Answer: ");
    scanf(" %c", &answer);
    if (answer == 'a' || answer == 'A')
    {
        correct_answers++;
    }

    printf("\n5. Which function is used to write data to a file?\n");
    printf("a) fprintf\nb) fscanf\nc) fopen\n");
    printf("Answer: ");
    scanf(" %c", &answer);
    if (answer == 'a' || answer == 'A')
    {
        correct_answers++;
    }
}

void calculate_score()
{
    score = (correct_answers * 20);

    printf("\nYou answered %d out of %d questions correctly.\n", correct_answers, TOTAL_QUESTIONS);

    printf("Your score: %d\n", score);
}

void save_score()
{
    FILE *fPtr;

    fPtr = fopen("scores.txt", "a");

    if (fPtr == NULL)
    {
        printf("File could not be opened!\n");
        return;
    }

    fprintf(fPtr, "%d correct answer out of %d questions. Score: %d\n", correct_answers, TOTAL_QUESTIONS, score);

    fclose(fPtr);

    printf("Score saved successfully.\n");
}

void show_previous_scores()
{
    char line[100];
    FILE *fPtr;

    fPtr = fopen("scores.txt", "r");

    if (fPtr == NULL)
    {
        printf("No saved scores found.!\n");
        return;
    }

    printf("\nPrevious Scores:\n");

    while (fgets(line, sizeof(line), fPtr) != NULL)
    {
        printf("%s", line);
    }

    fclose(fPtr);
}