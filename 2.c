#include <stdio.h>
int main() {
char str[100];
char *ptr;
int vowels = 0, consonants = 0;
printf("Enter a string: ");
scanf("%[^\n]s", str);
ptr = str;
while (*ptr != '\0') 
   {
    char ch = *ptr;
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) 
    {
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') 
            {
                vowels++;
            } 
            else
            {
                consonants++;
            }
        }
        ptr++;
    }
    printf("Total Vowels: %d\n", vowels);
    printf("Total Consonants: %d\n", consonants);
    return 0;
}
