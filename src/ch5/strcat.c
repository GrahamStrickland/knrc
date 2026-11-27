#include <stdio.h>
#define MAXWORD 32 /* maximum input word size */

int getword(char line[], int maxline);
void strcat(char *s, char *t);

int main() {
  int len;            /* current input word length */
  char word[MAXWORD]; /* current input word */

  while ((len = getword(word, MAXWORD)) > 0) {
    strcat(word, "ay");
    printf("%s\n", word);
  }

  return 0;
}

/* getword: read a line into s, return length */
int getword(char s[], int lim) {
  int c, i;

  for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n' && c != '\t' &&
              c != ' ';
       ++i)
    s[i] = c;
  if (c == '\n' || c == '\t' || c == ' ')
    s[i++] = '\0';

  return i;
}

/* strcat: concatenate t to end of s; s must be big enough */
void strcat(char *s, char *t) {
  while (*s != '\0') /* find end of s */
    s++;
  while ((*s++ = *t++) != '\0') /* copy t */
    ;
}
