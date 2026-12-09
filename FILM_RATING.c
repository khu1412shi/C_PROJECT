#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

struct Film {
    char name[100];
    float rating;
    char review[200];
};

struct Film films[MAX];
int count = 0;

// Read string
void readLine(char str[], int size) {
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0';
}

// Read integer with validation
int readInt() {
    char input[50], *end;
    long num;

    while (1) {
        fgets(input, sizeof(input), stdin);
        num = strtol(input, &end, 10);

        while (isspace((unsigned char)*end))
            end++;

        if (end != input && *end == '\0' &&
            num >= 1 && num <= 6)
            return (int)num;

        printf("\nINVALID CHOICE! ENTER 1-6: ");
    }
}

// Read rating with validation
float readRating() {
    char input[50], *end;
    float r;

    while (1) {
        printf("\nENTER RATING (0-5): ");
        fgets(input, sizeof(input), stdin);
        r = strtof(input, &end);

        while (isspace((unsigned char)*end))
            end++;

        if (end != input && *end == '\0' &&
            isfinite(r) && r >= 0 && r <= 5)
            return r;

        printf("\nINVALID RATING! TRY AGAIN.\n");
    }
}

// Classify film rating
void classify(float r) {
    if (r >= 4.5)
        printf("SUPER HIT");
    else if (r >= 3.5)
        printf("HIT");
    else if (r >= 2.0)
        printf("SEMI HIT");
    else
        printf("FLOP");
}

// Add film rating
void addFilm() {
    if (count >= MAX) {
        printf("\nSTORAGE IS FULL!\n");
        return;
    }

    printf("\n========================================\n");
    printf("             ADD FILM RATING\n");
    printf("========================================\n");

    printf("ENTER FILM NAME: ");
    readLine(films[count].name, 100);

    if (strlen(films[count].name) == 0) {
        printf("\nFILM NAME CANNOT BE EMPTY!\n");
        return;
    }

    films[count].rating = readRating();

    printf("ENTER YOUR REVIEW: ");
    readLine(films[count].review, 200);

    printf("\n========================================\n");
    printf("          RATING SUBMITTED!\n");
    printf("========================================\n");
    printf("FILM: %s\n", films[count].name);
    printf("RATING: %.1f/5\n", films[count].rating);
    printf("CATEGORY: ");
    classify(films[count].rating);
    printf("\n========================================\n");

    count++;
}

// View all film ratings
void viewFilms() {
    if (count == 0) {
        printf("\nNO RECORDS AVAILABLE!\n");
        return;
    }

    printf("\n========================================\n");
    printf("              ALL FILM RATINGS\n");
    printf("========================================\n");

    for (int i = 0; i < count; i++) {
        printf("\n----------------------------------------\n");
        printf("FILM NO. : %d\n", i + 1);
        printf("FILM     : %s\n", films[i].name);
        printf("RATING   : %.1f/5\n", films[i].rating);
        printf("CATEGORY : ");
        classify(films[i].rating);
        printf("\nREVIEW   : %s\n", films[i].review);
        printf("----------------------------------------\n");
    }
}

// Calculate average rating
void averageRating() {
    float total = 0;

    if (count == 0) {
        printf("\nNO RATINGS AVAILABLE!\n");
        return;
    }

    for (int i = 0; i < count; i++)
        total += films[i].rating;

    printf("\n========================================\n");
    printf("              AVERAGE RATING\n");
    printf("========================================\n");
    printf("TOTAL RATINGS : %d\n", count);
    printf("AVERAGE       : %.2f/5\n", total / count);
    printf("========================================\n");
}

// Search film by name
void searchFilm() {
    char name[100];
    int found = 0;

    printf("\n========================================\n");
    printf("                SEARCH FILM\n");
    printf("========================================\n");
    printf("ENTER FILM NAME: ");
    readLine(name, 100);

    if (strlen(name) == 0) {
        printf("\nSEARCH NAME CANNOT BE EMPTY!\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        if (strstr(films[i].name, name) != NULL) {
            printf("\n----------------------------------------\n");
            printf("FILM     : %s\n", films[i].name);
            printf("RATING   : %.1f/5\n", films[i].rating);
            printf("CATEGORY : ");
            classify(films[i].rating);
            printf("\nREVIEW   : %s\n", films[i].review);
            printf("----------------------------------------\n");
            found = 1;
        }
    }

    if (!found)
        printf("\nFILM NOT FOUND!\n");
}

// Display rating statistics
void statistics() {
    int super = 0, hit = 0, semi = 0, flop = 0;

    if (count == 0) {
        printf("\nNO RATINGS AVAILABLE!\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        float r = films[i].rating;

        if (r >= 4.5)
            super++;
        else if (r >= 3.5)
            hit++;
        else if (r >= 2.0)
            semi++;
        else
            flop++;
    }

    printf("\n========================================\n");
    printf("             RATING STATISTICS\n");
    printf("========================================\n");
    printf("TOTAL RATINGS : %d\n", count);
    printf("----------------------------------------\n");
    printf("SUPER HIT     : %d\n", super);
    printf("HIT           : %d\n", hit);
    printf("SEMI HIT      : %d\n", semi);
    printf("FLOP          : %d\n", flop);
    printf("----------------------------------------\n");

    averageRating();

    printf("========================================\n");
}

// Main function
int main() {
    int choice;

    printf("\n");
    printf("========================================\n");
    printf("       WELCOME TO FILM RATING SYSTEM\n");
    printf("========================================\n");

    do {
        printf("\n========================================\n");
        printf("                MAIN MENU\n");
        printf("========================================\n");
        printf("  1. ADD FILM RATING\n");
        printf("  2. VIEW ALL RATINGS\n");
        printf("  3. SEARCH FILM\n");
        printf("  4. VIEW AVERAGE RATING\n");
        printf("  5. VIEW RATING STATISTICS\n");
        printf("  6. EXIT\n");
        printf("========================================\n");

        printf("ENTER YOUR CHOICE: ");
        choice = readInt();

        switch (choice) {
            case 1:
                addFilm();
                break;

            case 2:
                viewFilms();
                break;

            case 3:
                searchFilm();
                break;

            case 4:
                averageRating();
                break;

            case 5:
                statistics();
                break;

            case 6:
                printf("\n========================================\n");
                printf("       THANK YOU FOR USING OUR SYSTEM\n");
                printf("========================================\n");
                printf("             HAVE A NICE DAY!\n");
                printf("========================================\n");
                break;
        }

    } while (choice != 6);

    return 0;
}