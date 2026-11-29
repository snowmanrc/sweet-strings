/* Checks that sstring_len returns the current length of the string. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("four");
	if (sstring_len(&s) != 4) return 1;
	sstring_push(&s, '!');
	if (sstring_len(&s) != 5) return 1;
	sstring e = sstring_new("");
	if (sstring_len(&e) != 0) return 1;
	sstring_del(&s);
	sstring_del(&e);
	return 0;
}
