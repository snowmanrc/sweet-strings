/* Checks that sstring_reserve grows capacity when larger, keeps contents, and never shrinks capacity. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("abc");
	sstring_reserve(s, 100);
	if (s->cap < 100) return 1;
	if (s->len != 3) return 1;
	if (memcmp(s->data, "abc", 3) != 0) return 1;
	uint32_t before = s->cap;
	sstring_reserve(s, 10);
	if (s->cap != before) return 1;
	sstring_del(&s);
	return 0;
}
