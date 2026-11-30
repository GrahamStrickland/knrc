#include <stdio.h>
#include <stdlib.h>

#define BUFFLEN 100

char *strncpy(char *s, const char *ct, long n);
char *strncat(char *s, const char *ct, long n);
int strncmp(const char *cs, const char *ct, long n);

int main() {
  const char *ct = "Hello, world!";
  char *s[BUFFLEN];

  strncpy(s, ct, 5);

  printf("After strncpy(s, ct, 5), s = %s\n", s);

  strncat(s, ct, 6);

  printf("After strncat(s, ct, 6), s = %s\n", s);

  printf("strncmp(s, ct, 2) = %d\n", strncmp(s, ct, 20));

  return EXIT_SUCCESS;
}

/* strncpy: copy at most `n` characters of string `ct` to `s`; return `s`.
 * Pad with `\0`s it `ct` has fewer than `n` characters.*/
char *strncpy(char *s, const char *ct, long n) {
  char *original = s;

  while (n > 0 && *ct != '\0') {
    *s++ = *ct++;
    n--;
  }

  while (n > 0) {
    *s++ = '\0';
    n--;
  }

  return original;
}

/* strncat: concatenate at most `n` characters of string `ct` to string
 * `s`, terminate `s` with `\0`; return `s`.*/
char *strncat(char *s, const char *ct, long n) {
  char *original = s;

  while (*s != '\0') {
    s++;
  }

  while (n > 0 && *ct != '\0') {
    *s++ = *ct++;
    n--;
  }

  *s = '\0';

  return original;
}

/* strncmp: compare at most `n` characters of string `cs` to string `ct`;
 * return <0 if `cs<ct`, 0 if `cs==ct`, or >0 if `cs>ct`.*/
int strncmp(const char *cs, const char *ct, long n) {
  if (n == 0)
    return 0;

  while (n > 0 && *cs == *ct) {
    if (*cs == '\0') {
      return 0;
    }
    cs++;
    ct++;
    n--;
  }

  if (n == 0)
    return 0;

  return *cs - *ct;
}
