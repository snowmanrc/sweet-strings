/* Checks that sstring_clear resets the length to zero and keeps the string usable. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("something");
	sstring_clear(s);
	if (s->len != 0) return 1;
	sstring_appendc(s, "new");
	if (s->len != 3) return 1;
	if (memcmp(s->data, "new", 3) != 0) return 1;
	sstring_del(&s);
	return 0;
}
