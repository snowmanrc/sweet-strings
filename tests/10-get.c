/* Checks that sstring_get returns the character at each index. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("xyz");
	if (sstring_get(&s, 0) != 'x') return 1;
	if (sstring_get(&s, 1) != 'y') return 1;
	if (sstring_get(&s, 2) != 'z') return 1;
	sstring_del(&s);
	return 0;
}
