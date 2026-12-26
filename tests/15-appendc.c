/* Checks that sstring_appendc concatenates a null-terminated cstring. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("hello");
	sstring_appendc(s, ", world");
	if (s->len != 12) return 1;
	if (memcmp(s->data, "hello, world", 12) != 0) return 1;
	sstring_del(&s);
	return 0;
}
