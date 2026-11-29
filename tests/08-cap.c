/* Checks that sstring_cap returns the capacity and that it is at least the length. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("capacity");
	if (sstring_cap(&s) != s.cap) return 1;
	if (sstring_cap(&s) < sstring_len(&s)) return 1;
	sstring_reserve(&s, 256);
	if (sstring_cap(&s) < 256) return 1;
	sstring_del(&s);
	return 0;
}
