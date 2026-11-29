/* Checks that sstring_isempty is true only when the string has no characters. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("");
	if (!sstring_isempty(&s)) return 1;
	sstring_push(&s, 'a');
	if (sstring_isempty(&s)) return 1;
	sstring_pop(&s);
	if (!sstring_isempty(&s)) return 1;
	sstring_del(&s);
	return 0;
}
