/* Checks that sstring_resize changes the length, growing the buffer when needed and preserving existing data. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("abcdef");
	sstring_resize(s, 3);
	if (s->len != 3) return 1;
	if (memcmp(s->data, "abc", 3) != 0) return 1;
	sstring_resize(s, 500);
	if (s->len != 500) return 1;
	if (s->cap < 500) return 1;
	if (memcmp(s->data, "abc", 3) != 0) return 1;
	sstring_del(&s);
	return 0;
}
