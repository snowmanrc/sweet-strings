/* Checks that sstring_cstr returns a null-terminated C string matching the contents. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("interop");
	const char* c = sstring_cstr(&s);
	if (c == NULL) return 1;
	if (strcmp(c, "interop") != 0) return 1;
	if (strlen(c) != sstring_len(&s)) return 1;
	sstring_del(&s);
	return 0;
}
