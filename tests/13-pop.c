/* Checks that sstring_pop removes and returns the last character. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("abc");
	if (sstring_pop(s) != 'c') return 1;
	if (s->len != 2) return 1;
	if (sstring_pop(s) != 'b') return 1;
	if (sstring_pop(s) != 'a') return 1;
	if (s->len != 0) return 1;
	sstring_del(&s);
	return 0;
}
