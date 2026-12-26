/* Checks that sstring_fill sets every character in the string to the given value without changing length. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("abcdef");
	sstring_fill(s, 'z');
	if (s->len != 6) return 1;
	for (uint32_t i = 0; i < s->len; i++) {
		if (sstring_get(s, i) != 'z') return 1;
	}
	sstring_del(&s);
	return 0;
}
