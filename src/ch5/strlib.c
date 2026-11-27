#include <stdio.h>
#include <stdlib.h>

char *strncpy(char *s, const char *ct, long n);
char *strncat(char *s, const char *ct, long n);
int strncmp(const char *cs, const char *ct, long n);

int main() {
  const char *ct = "Hello, world!";
  char *s = NULL;

  s = strncpy(s, ct, 5);

  printf("After strncpy(s, ct, 5), s = %s\n", s);

  s = strncat(s, ct, 6);

  printf("After strncat(s, ct, 6), s = %s\n", s);

  printf("strncmp(s, ct, 2) = %d\n", strncmp(s, ct, 20));

  return EXIT_SUCCESS;
}

/* strncpy: copy at most `n` characters of string `ct` to `s`; return `s`.
 * Pad with `\0`s it `ct` has fewer than `n` characters.*/
char *strncpy(char *s, const char *ct, long n) {
  long i = 0;

  while (i++ < n) {
    if ((*s++ = *ct++))
      ;
    else
      *s++ = '\0';
  }

  return s;
}

/* strncat: concatenate at most `n` characters of string `ct` to string
 * `s`, terminate `s` with `\0`; return `s`.*/
char *strncat(char *s, const char *ct, long n) {
  long i = 0;

  while (i++ < n && (*s != '\0')) { /* find end of s */
    s++;
  }
  while (i < n && (*s++ = *ct++) != '\0') /* copy t */
    i++;

  *s = '\0';

  return s;
}

/* strncmp: compare at most `n` characters of string `cs` to string `ct`;
 * return <0 if `cs<ct`, 0 if `cs==ct`, or >0 if `cs>ct`.*/
int strncmp(const char *cs, const char *ct, long n) {
  long i;

  for (i = 0; i < n && *cs == *ct; cs++, ct++, i++)
    if (*cs == '\0')
      return 0;

  return *cs - *ct;
}
