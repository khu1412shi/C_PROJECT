# Film Feedback Rating System

A simple C program that takes a user's film rating (from 0.0 to 5.0) and
displays a result category based on the rating.

## Features

-   Accepts a film rating as a floating-point number.
-   Classifies the rating into one of four categories:
    -   **SUPER HIT:** 4.5 to 5.0
    -   **HIT:** 3.5 to less than 4.5
    -   **SEMI HIT:** 2.0 to less than 3.5
    -   **FLOP:** 0.0 to less than 2.0
-   Displays **INVALID INPUT** if the rating is outside the range
    0.0--5.0.
-   Prints a thank-you message after processing the feedback.

## Technologies Used

-   C Programming Language
-   Standard Input/Output library (`stdio.h`)
-   Conditional statements (`if`, `else if`, `else`)

## How to Run

1.  Save the program in a file named `film_rating.c`.

2.  Open a terminal in the folder containing the file.

3.  Compile the program:

    ``` bash
    gcc film_rating.c -o film_rating
    ```

4.  Run the program:

    ``` bash
    ./film_rating
    ```

    On Windows, run:

    ``` bash
    film_rating.exe
    ```

## Example

``` text
FEEDBACK RATING FOR FILMS
Enter your rating:- 4.7

SUPER HIT

===THANK YOU FOR YOUR FEEDBACK===
```

## Input Validation

The program accepts ratings from **0.0 to 5.0**, inclusive. Any value
below 0.0 or above 5.0 is classified as invalid.

## Important Code Note

For reading a `float` with `scanf`, use `%f` as the format specifier:

``` c
scanf("%f", &rate);
```

If the program currently contains `scanf("%.1f", &rate);`, replace it
with the corrected line above. The `%.1f` format is used with `printf`
to control decimal display, not with `scanf` to read a float.

## Author

Add your name here.
