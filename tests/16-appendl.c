/* Checks that sstring_appendl appends only the given number of characters from a cstring. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("abc");
	sstring_appendl(s, "defghi", 3);
	if (s->len != 6) return 1;
	if (memcmp(s->data, "abcdef", 6) != 0) return 1;
	sstring_del(&s);
	return 0;
}
