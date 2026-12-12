// https://github.com/Noxem-droid/First_programme_C Noxem Public repo
// First C script by Noxem 2026
// A little more/less game
// Made using koor.fr
// Original build use gcc

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main(void){

	while(true) {

		int gameValue  = rand() %101;
		int score = 0;
		int guessedValue;
		printf("Secret number Game\n");

		while(true) {
			
			printf("Choose a number between 0 and 100 : \n");
			fflush(stdout);
			scanf("%d", &guessedValue);
			score ++;

			if(guessedValue == gameValue) {
				printf("Well played your score is : %d !\n", score);
				break;
			}
			if(guessedValue < gameValue) {
				printf("The secret number is bigger than %d \n", guessedValue);
			} else {
				printf("The secret number is smaller than %d \n", guessedValue);
			}

		}

		printf("Would you like to play a new game ([1] Yes/ [0] No)\n");
		scanf("%d", &guessedValue);
		if(guessedValue == 0) break;

	}

	printf("Enter a key to quit\n");
	fflush(stdout);
	scanf("%c");

	return 0;

}