#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>


//Array to storages X and Os
char places[9]= {' ',' ',' ',' ',' ',' ',' ',' ',' '};

//To store input
int x1;
//replace them with X and Os
char p1='1';
char p2='2';
char p3='3';
char p4='4';
char p5='5';
char p6='6';
char p7='7';
char p8='8';
char p9='9';
int mode;

//Initiallize the board so we don't need to print the whole thing again
void draw_game() {
    printf("\n");
    printf(" %c | %c | %c", p1, p2, p3);
    printf("\n---|---|---");
    printf("\n %c | %c | %c", p4, p5, p6);
    printf("\n---|---|---");
    printf("\n %c | %c | %c", p7, p8, p9);
    printf("\n\n");
}

int main()
{
    
    // random time
    srand(time(NULL));
    // Ask for mode
    printf("Welcome to online tic-tac toe\n");
  	printf("What mode would you like?\n\n");
  	printf("Player vs Player (1)\n\n");
  	printf("Player vs Computer (2)\n\n");
  	// Insert mode
  	scanf("%i",&mode);
  	getchar();
  	// condition 1 = player vs player
  	if(mode==1){
  	// Initiallize "turn" and X and Os    
  	int turn = 0;
    char piece = ' ';
  	
  	// the loop limited the turn number
  	// loop start
  	while(turn < 9) {
        // !!!  use modulus to determine whos turn it is !!!
      if (turn % 2 == 0) {
        // Even number turn (since it's 0 - 8) is X
        piece = 'X';
        // store user input
        char input = ' ';
        // loop for detecting if user's input is valid
        do {
            // Always update the board for user first
            system("clear");
      		draw_game();
      		// asking for X's position
          printf("Where would you like to put your %c symbol at?(1~9)\n", piece);
          scanf("%c",&input);
          getchar();
        	// This code ensures that only the first digit of user's input is considered
					while ((getchar()) != '\n');
            // check if user's input is a valid NUMBER or not
          if (isdigit(input) == 0) {
            // Tell the user it's an invalid input 
          	printf("%c is an invalid input! Please input a number between 1 to 9 \n", input);
          }
        // Repeatedly asking for a valid input
        } while(isdigit(input) == 0);
        // figure out what the input actually is
        // ASCII ordering is '0' '1' '2' '3' '4' '5' '6' '7' '8' '9'
        // subtracting '0' here gives us what the actual value is from 1-9
        // converts the input value into a int value
      	x1 = input - '0';
      } else {
        // samething as before
        piece = 'O';
        char input = ' ';
        
        do {
            system("clear");
      		draw_game();
          printf("Where would you like to put your %c symbol at?(1~9)\n", piece);
          scanf("%c",&input);
					while ((getchar()) != '\n');
          
          if (isdigit(input) == 0) {
          	printf("%c is an invalid input! Please input a number between 1 to 9 \n", input);
          }
        } while(isdigit(input) == 0);
      	x1 = input - '0';
            }
			       
      // check if empty
      if (places[x1-1] == ' ') {
        	// assign X or O to the placement
      		places[x1-1] = piece;
      		// show the X or O on the board
            if(x1==1){
               p1= piece;
           }
           if(x1==2){
               p2= piece;
           }
           if(x1==3){     
               p3= piece;
           }
           if(x1==4){
               p4= piece;
           }
           if(x1==5){
               p5= piece;
           }
           if(x1==6){
               p6= piece;
           }
           if(x1==7){
               p7= piece;
           }
           if(x1==8){
               p8= piece;
           }
           if(x1==9){
               p9= piece;
    
           }
           // valid placement, increase turn
        	turn++;
      } else {
        	// place is taken, print error and continue turn.
          printf("Sorry, but this grid is already occupied\n");
          
      }
      //set the text colour to green
      printf("\033[0;032m");
      // Check win condition
      if (places[0] == places[1] && places[1] == places[2] && places[2] == piece){
          // First row win
          // places [X, X, X,...]
          // places [O, O, O,...]
          system("clear");
          draw_game();
          printf("%c won", places[0]);
          // the game win the loop break
          break;
      } else if (places[3] == places[4] && places[4] == places[5] && places[5]== piece) {
        	// Second row win
        	system("clear");
        	draw_game();
          printf("%c won", places[3]);
          break;
      } else if (places[6] == places[7] && places[7] == places[8] && places[8]== piece) {
        	// Third row win
        	system("clear");
        	draw_game();
          printf("%c won", places[6]);
          break;
      } else if (places[0] == places[3] && places[3] == places[6] && places[6]== piece) {
       	  // First column win
          system("clear");
       	  draw_game();
          printf("%c won", places[0]);
          break;
      } else if (places[1] == places[4] && places[4] == places[7] && places[7]== piece) {
       	 // Second column win
       	 system("clear");
       	 draw_game();
        	printf("%c won", places[1]);
          break;
      } else if (places[2] == places[5] && places[5] == places[8] && places[8]== piece) {
       	 // Third column win
       	 system("clear");
       	 draw_game();
        	printf("%c won", places[2]);
          break;
      } else if (places[0] == places[4] && places[4] == places[8] && places[8]== piece) {
         // Check right diagonal
         system("clear");
         draw_game();
        	printf("%c won", places[0]);
          break;
      } else if (places[2] == places[4] && places[4] == places[6] && places[6]== piece) {
         // Check left diagonal
         system("clear");
         draw_game();
        	printf("%c won", places[2]);
          break;
          // If every place wa taken but no three X or O in a row
          // It's a draw
      } else if (places[0] != ' ' && 
      		     places[1] != ' ' && 
                 places[2] != ' ' && 
                 places[3] != ' ' && 
                 places[3] != ' ' && 
                 places[4] != ' ' && 
                 places[5] != ' ' && 
                 places[6] != ' ' && 
                 places[7] != ' ' && 
                 places[8] != ' '
       ){
          system("clear");
          draw_game();
          // tell user it's a tie / draw
          // set the text colour to yellow
          printf("\033[0;033m");
          printf("Womp womp womp, it's a tie");
          break;
      }
      // set the text colour back to black
      printf("\033[0;030m");
  	} // condition 2 = player vs computer
  	} else if (mode==2) {
  	    // X's turn which is user's turn is same as before
  	    int turn = 0;
        char piece = ' ';
  	
  	while(turn < 9) {
      // loop start
      // !!!  use modulus to determine whos turn it is !!!
      if (turn % 2 == 0) {
        piece = 'X';
        char input = ' ';
        
        do {
            system("clear");
      		draw_game();
          printf("Where would you like to put your %c symbol at?(1~9)\n", piece);
          scanf("%c",&input);
        	// flush input buffer:
					while ((getchar()) != '\n');
          
          if (isdigit(input) == 0) {
          	printf("%c is an invalid input! Please input a number between 1 to 9 \n", input);
          }
        } while(isdigit(input) == 0);
        // figure out what the input actually is
        // ASCII ordering is '0' '1' '2' '3' '4' '5' '6' '7' '8' '9'
        // subtracting '0' here gives us what the actual value is from 1-9
      	x1 = input - '0';
      } else {
        // Computer's turn start
        piece = 'O';
        // "N" is for generating random number
        int N=9;
        
        // AI logic
        if(turn==1) {
            // if user put X in the middle
            // We'll put O as one of the corners (1,3,7,9)
            // in order to reduce user's win rate as much as possible
          if(x1==5){
            do {
                // generate a random number using modelus
                // +1 will make the random number from 0 - 8 to 1 - 9
                int c = (rand() % (N))+1;
            // assign the value to computer's input
            x1 = c;
            // make sure it's in a corner
            } while(x1 % 2==0);
          } 
          else {
            // If user don't put X in the middle
            // WE WILL
            x1 = 5;
          }
        } else if (turn == 3) {
       		// AI turn 2
       		// This whole block tell AI how to win
       		// Cause win is always the priority
       		if (places[0] == places[1] && places[1] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		// This block tells AI how to block X 
       		// when there are two X in a row
       		} else if (places[0] == places[1] && places[1] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else {
       		    // Since there is a method to win by two row
       		    // We have to prevent this stuation to happen
       		    // If the user is trying to use this method
       		    // We'll generate a corner number to stop the user
       		    if(x1==1 || x1==3 || x1==7 || x1==9){
           		    do{
           		        int c = (rand() % (N))+1;
                        x1 = c;
                    // Make sure the number is in the corner
       		        }while(x1 % 2 == 0);
       		    // otherwise we'll just genarate a random number
           	    } else {
           		        int c = (rand() % (N))+1;
                        x1 = c;
           		  }
           		}
       } else if (turn == 5) {
       		// AI turn 3
       		// same thing as before
       		if (places[0] == places[1] && places[1] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		    //
       		} else if (places[0] == places[1] && places[1] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else {
       		    // Samething
       		    if(x1==1 || x1==3 || x1==7 || x1==9){
           		    do{
           		        int c = (rand() % (N))+1;
                        x1 = c;
                    // I don't remember why I want the O to be a even number
                    // but anyway it works
                    // because after turn 4 and no one wins
                    // the game will likely be a tie
       		        }while(x1 % 2 ==1);
           	    } else {
           	        // same thing, the game will likely be a tie already
           		    do{
           		        int c = (rand() % (N))+1;
                        x1 = c;
           		    }while(x1 % 2 ==0);
           		  }
           		}
       } else if (turn == 7) {
       		// AI turn 4
       		// Same thing
       		if (places[0] == places[1] && places[1] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'O' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'O' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'O' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'O' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'O' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'O' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'O' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'O' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'O' && places[5-1] == ' '){
       		    x1 = 5;
       		    //
       		} else if (places[0] == places[1] && places[1] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[1] == places[2] && places[2] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[2] && places[2] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[3] == places[4] && places[4] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[4] == places[5] && places[5] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[3] == places[5] && places[5] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[6] == places[7] && places[7] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[7] == places[8] && places[8] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[6] == places[8] && places[8] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[0] == places[3] && places[3] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[3] == places[6] && places[6] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[6] && places[6] == 'X' && places[4-1] == ' '){
       		    x1 = 4;
       		} else if (places[1] == places[4] && places[4] == 'X' && places[8-1] == ' '){
       		    x1 = 8;
       		} else if (places[4] == places[7] && places[7] == 'X' && places[2-1] == ' '){
       		    x1 = 2;
       		} else if (places[1] == places[7] && places[7] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[5] && places[8] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[5] == places[8] && places[8] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[8] && places[8] == 'X' && places[6-1] == ' '){
       		    x1 = 6;
       		} else if (places[0] == places[4] && places[4] == 'X' && places[9-1] == ' '){
       		    x1 = 9;
       		} else if (places[4] == places[8] && places[8] == 'X' && places[1-1] == ' '){
       		    x1 = 1;
       		} else if (places[0] == places[8] && places[8] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else if (places[2] == places[4] && places[4] == 'X' && places[7-1] == ' '){
       		    x1 = 7;
       		} else if (places[4] == places[6] && places[6] == 'X' && places[3-1] == ' '){
       		    x1 = 3;
       		} else if (places[2] == places[6] && places[6] == 'X' && places[5-1] == ' '){
       		    x1 = 5;
       		} else {
       		    // Same thing
       		    if(x1==1 || x1==3 || x1==7 || x1==9){
           		    do{
           		        int c = (rand() % (N))+1;
                        x1 = c;
       		        }while(x1 % 2 ==1);
           	    } else {
           		    do{
           		        int c = (rand() % (N))+1;
                        x1 = c;
           		    }while(x1 % 2 ==0);
           		  }
           		}
              }
            }
	  // All same thing as before		       
      // check if empty
      if (places[x1-1] == ' ') {
        	// assign X or O to the placement
      		places[x1-1] = piece;
        	// valid placement, increase turn
            if(x1==1){
               p1= piece;
           }
           if(x1==2){
               p2= piece;
           }
           if(x1==3){     
               p3= piece;
           }
           if(x1==4){
               p4= piece;
           }
           if(x1==5){
               p5= piece;
           }
           if(x1==6){
               p6= piece;
           }
           if(x1==7){
               p7= piece;
           }
           if(x1==8){
               p8= piece;
           }
           if(x1==9){
               p9= piece;
    
           }
        	turn++;
      } else {
        	// place is taken, print error and continue turn.
          printf("Sorry, but this grid is already occupied\n");
          
      }
      
      printf("\033[0;032m");
      // Same thing
      // Check win condition
      if (places[0] == places[1] && places[1] == places[2] && places[2] == piece){
          // First row win
          // places [X, X, X,...]
          // places [O, O, O,...]
          system("clear");
          draw_game();
          printf("%c won", places[0]);
          break;
      } else if (places[3] == places[4] && places[4] == places[5] && places[5]== piece) {
        	// Second row win
        	system("clear");
        	draw_game();
          printf("%c won", places[3]);
          break;
      } else if (places[6] == places[7] && places[7] == places[8] && places[8]== piece) {
        	// Third row win
        	system("clear");
        	draw_game();
          printf("%c won", places[6]);
          break;
      } else if (places[0] == places[3] && places[3] == places[6] && places[6]== piece) {
       	  // First column win
       	  system("clear");
       	  draw_game();
          printf("%c won", places[0]);
          break;
      } else if (places[1] == places[4] && places[4] == places[7] && places[7]== piece) {
       	 // Second column win
       	 system("clear");
       	 draw_game();
        	printf("%c won", places[1]);
          break;
      } else if (places[2] == places[5] && places[5] == places[8] && places[8]== piece) {
       	 // Third column win
       	 system("clear");
       	 draw_game();
        	printf("%c won", places[2]);
          break;
      } else if (places[0] == places[4] && places[4] == places[8] && places[8]== piece) {
         // Check right diagonal
         system("clear");
         draw_game();
        	printf("%c won", places[0]);
          break;
      } else if (places[2] == places[4] && places[4] == places[6] && places[6]== piece) {
         // Check left diagonal
         system("clear");
         draw_game();
        	printf("%c won", places[2]);
          break;
      } else if (places[0] != ' ' && 
      			 places[1] != ' ' && 
                 places[2] != ' ' && 
                 places[3] != ' ' && 
                 places[3] != ' ' && 
                 places[4] != ' ' && 
                 places[5] != ' ' && 
                 places[6] != ' ' && 
                 places[7] != ' ' && 
                 places[8] != ' '
       ){
          system("clear");
          draw_game();
          printf("\033[0;033m");
          printf("Womp womp womp, it's a tie");
          break;
      }
      printf("\033[0;030m");
  	}
  	// That ensure the user type nothing but 1 or 2 when they choose mode
  	} else {
  	    printf("That's an invalid input, please enter either 1 or 2. (Restart game to reset)");
  	}
    return 0;
}