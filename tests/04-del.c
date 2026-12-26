/* Checks that sstring_del frees the string and nulls the caller pointer. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring* s = sstring_newc("delete me");
	sstring_del(&s);
	if (s != NULL) return 1;
	return 0;
}
