/* Checks that sstring_new creates a zero-filled string with the requested length. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_new(5);
	if (s->len != 5) return 1;
	if (s->cap < s->len) return 1;
	if (s->data == NULL) return 1;
	if (memcmp(s->data, "\0\0\0\0\0", 5) != 0) return 1;
	sstring_del(&s);
	return 0;
}
