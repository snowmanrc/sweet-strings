/* Checks that sstring_push appends characters, growing the buffer as needed. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("");
	for (int i = 0; i < 1000; i++) sstring_push(s, (char)('a' + (i % 26)));
	if (s->len != 1000) return 1;
	if (s->cap < 1000) return 1;
	for (int i = 0; i < 1000; i++) {
		if (sstring_get(s, (uint32_t)i) != (char)('a' + (i % 26))) return 1;
	}
	sstring_del(&s);
	return 0;
}
