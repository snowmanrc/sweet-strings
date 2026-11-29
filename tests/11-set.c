/* Checks that sstring_set overwrites a single character without changing length or other characters. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("abc");
	sstring_set(&s, 1, 'X');
	if (sstring_get(&s, 0) != 'a') return 1;
	if (sstring_get(&s, 1) != 'X') return 1;
	if (sstring_get(&s, 2) != 'c') return 1;
	if (s.len != 3) return 1;
	sstring_del(&s);
	return 0;
}
