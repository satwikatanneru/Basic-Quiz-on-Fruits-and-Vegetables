#include <stdio.h>

int main() {
    int score = 0;
    int answer;
    
    printf("🍎 Welcome to the Fruits & Vegetables Quiz! 🥕\n\n");

    // Question 1
    printf("1. Which fruit is known as the 'King of Fruits'?\n");
    printf("   1) Apple\n   2) Mango\n   3) Banana\n   4) Orange\n");
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);
    if (answer == 2) score++;

    // Question 2
    printf("\n2. Which vegetable is orange in color?\n");
    printf("   1) Carrot\n   2) Potato\n   3) Tomato\n   4) Brinjal\n");
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);
    if (answer == 1) score++;

    // Question 3
    printf("\n3. Which fruit keeps the doctor away?\n");
    printf("   1) Mango\n   2) Banana\n   3) Apple\n   4) Grapes\n");
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);
    if (answer == 3) score++;

    // Question 4
    printf("\n4. Which vegetable is used to make French fries?\n");
    printf("   1) Tomato\n   2) Potato\n   3) Cabbage\n   4) Onion\n");
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);
    if (answer == 2) score++;

    // Question 5
    printf("\n5. Which fruit has small seeds on its surface?\n");
    printf("   1) Strawberry\n   2) Watermelon\n   3) Kiwi\n   4) Papaya\n");
    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);
    if (answer == 1) score++;

    // Final Score
    printf("\n🎯 Your Total Score: %d out of 5\n", score);

    if (score == 5)
        printf("Excellent! You’re a fruit & veggie expert! 🥳\n");
    else if (score >= 3)
        printf("Good job! You know quite a bit! 😊\n");
    else
        printf("Keep learning about healthy foods! 🍇\n");

    return 0;
}
