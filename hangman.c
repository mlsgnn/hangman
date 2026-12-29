#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define N 3

void printArray2D(unsigned int rows, unsigned int cols, char arr[][cols]);

int createarray(char word[], char answer[]);

void guessword(char word[], char answer[]);

void printArray1D(char arr[], unsigned int n);

int main()
{
  char word[15];
  char answer[15];
  char man[N][N]= {{' ','o', ' '}, {'/', '|', '\\'}, {'/', ' ', '\\'}};

  printf("enter your word: ");
  scanf("%s", word);
  system("clear");
  printf("\renter your word: ***\n");
  printArray2D(N,N, man);
  printf("\n");
  printf("try and guess letters but you have 6 lives");
  printf("\n");
  guessword(word, answer);
}


void printArray2D(unsigned int rows, unsigned int cols, char arr[][cols])
{
    for (int i = 0; i <rows; i++)
    {
        for (int j=0; j<cols; j++)
        {
            printf("%c", arr[i][j]); 
        }
        printf("\n");
    }
}

void printArray1D(char arr[], unsigned int n)
{
    for (int i = 0; i <n; i++)
    {
      printf("%c", arr[i]); 
    }
}


int createarray(char word[], char answer[])
{
  int length=0;
  for (int i=0; word[i]!='\0'; i++)
  {
    answer[i]=('_');
    printf("%c", answer[i]);
    length++;
  }
  answer[length] = '\0';

  return length;
}

void guessword(char word[], char answer[])
{
  char guess;

  int n=createarray(word, answer);
  int lives=6;
  bool win=true;
  bool rightguess;
  do 
  {
    rightguess = false;
    printf("\nEnter your guess:");
    scanf(" %c", &guess);
    for(int i=0; i<n; i++)
    {
      if (word[i] == guess)
      {
        answer[i]=guess;
        rightguess=true;
      }
    }

    if (rightguess==false)
      lives--;
    printf("you have %d lives left\n\n", lives);
    printArray1D(answer, n);
    win=true;
    for (int p = 0; p < n; p++)
    {
        if (answer[p] == '_')
        {
            win = false;
            break;
        }
    }
  }
  while ( win==false && lives>0 );
  if (lives==0)
    printf("\nyou lost :(");
  if (win==true)
    printf("\nyou won :)");
}