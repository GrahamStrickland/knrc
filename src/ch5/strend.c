#include <stdio.h>
#include <stdlib.h>

int strend(char *s, char *t);

int main() {
  char *s = "Hello, world!";
  char *t = "world!";

  printf("'%s' does%s occur at the end of '%s'\n", t,
         (strend(s, t) ? "" : " not"), s);

  t = "world";

  printf("'%s' does%s occur at the end of '%s'\n", t,
         (strend(s, t) ? "" : " not"), s);

  return EXIT_SUCCESS;
}

/* strend: returns 1 if the string t occurs at the end of s, 0 otherwise */
int strend(char *s, char *t) {
  for (; *s != *t; *s++)
    if (*s == '\0')
      return 0;

  for (; *s == *t; *s++, *t++)
    if (*s == '\0')
      return 1;

  return 0;
}
