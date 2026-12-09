# Film Feedback Rating System

A beginner-friendly C programming project that lets users add film
ratings, write short reviews, search for films, and view rating
summaries through a menu-driven terminal interface.

## Features

-   **Add a film:** Enter a film name, a rating, and a short review.
-   **View all films:** Display entries added during the current run.
-   **Search films:** Find entries using a film name or part of a name.
-   **Average rating:** Calculate the average of all ratings entered.
-   **Rating statistics:** Show the total number of entries, average
    rating, and count in each rating category.
-   **Automatic rating classification:**
    -   **SUPER HIT:** 4.5 to 5.0
    -   **HIT:** 3.5 to less than 4.5
    -   **SEMI HIT:** 2.0 to less than 3.5
    -   **FLOP:** 0.0 to less than 2.0
-   **Input validation:** Reject invalid menu choices and ratings
    outside the 0.0--5.0 range.
-   **Formatted terminal output:** Uses headings and separator lines for
    readability.

## Concepts Used

-   C programming
-   `printf()` and `fgets()` for input/output
-   Structures (`struct`)
-   Arrays
-   User-defined functions
-   Loops and `switch` statements
-   Conditional statements
-   String handling and searching
-   Input validation

## Requirements

-   A C compiler such as GCC
-   A terminal or command prompt

## How to Run

1.  Save the source code as `film_rating.c`.

2.  Open a terminal in the folder containing the source file.

3.  Compile:

    ``` bash
    gcc film_rating.c -o film_rating -lm
    ```

4.  Run:

    **Linux/macOS**

    ``` bash
    ./film_rating
    ```

    **Windows**

    ``` bash
    film_rating.exe
    ```

The `-lm` option links the math library used by the program.

## Menu Options

1.  Add Film
2.  View All Films
3.  Search Film
4.  Calculate Average Rating
5.  View Rating Statistics
6.  Exit

## Rating Categories

  Rating Range         Category
  -------------------- -----------
  4.5--5.0             SUPER HIT
  3.5--less than 4.5   HIT
  2.0--less than 3.5   SEMI HIT
  0.0--less than 2.0   FLOP

## Storage Note

Film entries are stored in an array while the program is running. The
program supports up to **100 entries** in one run. It does not use files
or a database, so entries are cleared when the program exits.

## Project Purpose

This is a simple semester project for practicing C programming concepts
through an interactive film-feedback program. It is a terminal-based
learning project, not a website or database application.
