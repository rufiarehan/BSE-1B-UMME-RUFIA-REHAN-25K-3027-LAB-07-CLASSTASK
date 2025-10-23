#include<stdio.h>
	int main()
	{
    char str[100];     
    int i = 0;
    int vowels = 0, consonants = 0;

    printf("Enter a word: ");
    scanf("%s", str); 
     while (str[i] != '\0') {

        if ( (str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z'))
        {
		
		 char ch = str[i];
		  if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        }
        i++;
    }

    printf("\nNumber of vowels = %d", vowels);
    printf("\nNumber of consonants = %d\n", consonants);

	return 0;
	}
	
