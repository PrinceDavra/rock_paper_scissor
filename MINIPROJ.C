#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
 int playerChoice, computerChoice;
 const char *choices[] = {"Rock", "Paper", "Scissors"};
 char playAgain;
 do {
 // Seed the random number generator
 srand(time(0));
 // Get the player's choice with validation
 do {
 printf("Enter your choice (1-Rock, 2-Paper, 3-Scissors): ");
 scanf("%d", &playerChoice);
 if (playerChoice < 1 || playerChoice > 3) {
 printf("Invalid choice! Please enter 1, 2, or 3.\n");
 }
 } while (playerChoice < 1 || playerChoice > 3); // Repeat until a valid choice is entered
 // Generate computer's choice
 computerChoice = rand() % 3 + 1; // Generates a random number between 1 and 3
 // Display choices
 printf("Computer chose: %s\n", choices[computerChoice - 1]);
 printf("You chose: %s\n", choices[playerChoice - 1]);
 // Determine the winner
 if (playerChoice == computerChoice) {
 printf("It's a tie!\n");
 } else if ((playerChoice == 1 && computerChoice == 3) ||
 (playerChoice == 2 && computerChoice == 1) ||
 (playerChoice == 3 && computerChoice == 2)) {
 printf("You win!\n");
 } else {
 printf("Computer wins!\n");
 }
 // Ask if the user wants to play again
 printf("Do you want to play again? (y/n): ");
 scanf(" %c", &playAgain);
 } while (playAgain == 'y' || playAgain == 'Y'); // Continue if user inputs 'y' or 'Y'
 printf("Thank you for playing!\n");
 return 0;
}