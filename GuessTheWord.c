#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <unistd.h>

void main()
{
    int selection, try, i, j, yesPrint;
    char word[4], guess[4], wordLetter, guessLetter;
    strcpy(guess, "___");
    srand(time(NULL));
    selection = (rand() % 100);

    switch(selection)
    {
        case 1:
            strcpy(word, "egg");
            break;
        case 2:
            strcpy(word, "and");
            break;
        case 3:
            strcpy(word, "are");
            break;
        case 4:
            strcpy(word, "bug");
            break;
        case 5:
            strcpy(word, "tie");
            break;
        case 6:
            strcpy(word, "new");
            break;
        case 7:
            strcpy(word, "cry");
            break;
        case 8:
            strcpy(word, "not");
            break;
        case 9:
            strcpy(word, "the");
            break;
        case 10:
            strcpy(word, "all");
            break;
        case 11:
            strcpy(word, "sew");
            break;
        case 12:
            strcpy(word, "was");
            break;
        case 13:
            strcpy(word, "can");
            break;
        case 14:
            strcpy(word, "has");
            break;
        case 15:
            strcpy(word, "but");
            break;
        case 16:
            strcpy(word, "our");
            break;
        case 17:
            strcpy(word, "one");
            break;
        case 18:
            strcpy(word, "sow");
            break;
        case 19:
            strcpy(word, "may");
            break;
        case 20:
            strcpy(word, "pie");
            break;
        case 21:
            strcpy(word, "out");
            break;
        case 22:
            strcpy(word, "use");
            break;
        case 23:
            strcpy(word, "any");
            break;
        case 24:
            strcpy(word, "she");
            break;
        case 25:
            strcpy(word, "his");
            break;
        case 26:
            strcpy(word, "who");
            break;
        case 27:
            strcpy(word, "guy");
            break;
        case 28:
            strcpy(word, "now");
            break;
        case 29:
            strcpy(word, "get");
            break;
        case 30:
            strcpy(word, "how");
            break;
        case 31:
            strcpy(word, "top");
            break;
        case 32:
            strcpy(word, "had");
            break;
        case 33:
            strcpy(word, "day");
            break;
        case 34:
            strcpy(word, "tow");
            break;
        case 35:
            strcpy(word, "two");
            break;
        case 36:
            strcpy(word, "buy");
            break;
        case 37:
            strcpy(word, "her");
            break;
        case 38:
            strcpy(word, "add");
            break;
        case 39:
            strcpy(word, "jam");
            break;
        case 40:
            strcpy(word, "she");
            break;
        case 41:
            strcpy(word, "set");
            break;
        case 42:
            strcpy(word, "map");
            break;
        case 43:
            strcpy(word, "dry");
            break;
        case 44:
            strcpy(word, "way");
            break;
        case 45:
            strcpy(word, "die");
            break;
        case 46:
            strcpy(word, "off");
            break;
        case 47:
            strcpy(word, "pee");
            break;
        case 48:
            strcpy(word, "did");
            break;
        case 49:
            strcpy(word, "car");
            break;
        case 50:
            strcpy(word, "own");
            break;
        case 51:
            strcpy(word, "fly");
            break;
        case 52:
            strcpy(word, "end");
            break;
        case 53:
            strcpy(word, "him");
            break;
        case 54:
            strcpy(word, "pig");
            break;
        case 55:
            strcpy(word, "big");
            break;
        case 56:
            strcpy(word, "art");
            break;
        case 57:
            strcpy(word, "you");
            break;
        case 58:
            strcpy(word, "old");
            break;
        case 59:
            strcpy(word, "tea");
            break;
        case 60:
            strcpy(word, "why");
            break;
        case 61:
            strcpy(word, "low");
            break;
        case 62:
            strcpy(word, "man");
            break;
        case 63:
            strcpy(word, "job");
            break;
        case 64:
            strcpy(word, "too");
            break;
        case 65:
            strcpy(word, "men");
            break;
        case 66:
            strcpy(word, "box");
            break;
        case 67:
            strcpy(word, "air");
            break;
        case 68:
            strcpy(word, "yes");
            break;
        case 69:
            strcpy(word, "hot");
            break;
        case 70:
            strcpy(word, "boy");
            break;
        case 71:
            strcpy(word, "say");
            break;
        case 72:
            strcpy(word, "tan");
            break;
        case 73:
            strcpy(word, "got");
            break;
        case 74:
            strcpy(word, "let");
            break;
        case 75:
            strcpy(word, "act");
            break;
        case 76:
            strcpy(word, "red");
            break;
        case 77:
            strcpy(word, "key");
            break;
        case 78:
            strcpy(word, "few");
            break;
        case 79:
            strcpy(word, "age");
            break;
        case 80:
            strcpy(word, "pot");
            break;
        case 81:
            strcpy(word, "pay");
            break;
        case 82:
            strcpy(word, "war");
            break;
        case 83:
            strcpy(word, "zip");
            break;
        case 84:
            strcpy(word, "see");
            break;
        case 85:
            strcpy(word, "yet");
            break;
        case 86:
            strcpy(word, "sun");
            break;
        case 87:
            strcpy(word, "run");
            break;
        case 88:
            strcpy(word, "net");
            break;
        case 89:
            strcpy(word, "put");
            break;
        case 90:
            strcpy(word, "try");
            break;
        case 91:
            strcpy(word, "god");
            break;
        case 92:
            strcpy(word, "log");
            break;
        case 93:
            strcpy(word, "fun");
            break;
        case 94:
            strcpy(word, "lot");
            break;
        case 95:
            strcpy(word, "ask");
            break;
        case 96:
            strcpy(word, "bad");
            break;
        case 97:
            strcpy(word, "far");
            break;
        case 98:
            strcpy(word, "oil");
            break;
        case 99:
            strcpy(word, "sky");
            break;
        case 100:
            strcpy(word, "hit");
            break;
    }

    for(try = 0; strcmp(word, guess) != 0; try++)
    {
        if(yesPrint > 0)
            sleep(2);
        yesPrint = 0;
        system("clear");
        
        printf("\nGuess word: %s\n", guess);
        scanf("%s", &guess);

        if(guess == "xxx")
        {
            printf("%s", word);
            return;
        }
        
        for(i = 0; i < 3; i++)
        {
            guessLetter = guess[i];

            for(j = 0; j < 3; j++)
            {
                wordLetter = word[j];
                                
                if((guessLetter != guess[j]) && (guessLetter == wordLetter))
                {                    
                    if(yesPrint == 0)
                        printf("This word contains:");
                        
                    printf(" %c", guessLetter);
                    yesPrint = yesPrint + 1;
                }
            }
            if(guess[i] != word[i])
                guess[i] = '_';
        }
    }

    printf("You guessed the word %s on try %d.", guess, try);
}