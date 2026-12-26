/* Checks that sstring_copy produces an equal string with its own independent buffer. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* a = sstring_newc("copy me");
	sstring* b = sstring_copy(a);
	if (b->len != a->len) return 1;
	if (b->data == a->data) return 1;
	if (memcmp(a->data, b->data, a->len) != 0) return 1;
	sstring_set(b, 0, 'X');
	if (sstring_get(a, 0) != 'c') return 1;
	sstring_del(&a);
	sstring_del(&b);
	return 0;
}
