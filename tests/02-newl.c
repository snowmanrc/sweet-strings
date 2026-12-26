/* Checks that sstring_newl creates a string using only the given length, even if the source is longer. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newl("hello world", 5);
	if (s->len != 5) return 1;
	if (s->cap < s->len) return 1;
	if (memcmp(s->data, "hello", 5) != 0) return 1;
	sstring_del(&s);
	return 0;
}
