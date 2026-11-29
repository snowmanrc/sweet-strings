/* Checks that sstring_del frees the string and resets its fields. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("delete me");
	sstring_del(&s);
	if (s.data != NULL) return 1;
	if (s.len != 0) return 1;
	return 0;
}
