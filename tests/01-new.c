/* Checks that sstring_new creates a string with the correct length and contents from a cstring. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring s = sstring_new("hello");
	if (s.len != 5) return 1;
	if (s.cap < s.len) return 1;
	if (s.data == NULL) return 1;
	if (memcmp(s.data, "hello", 5) != 0) return 1;
	sstring_del(&s);
	return 0;
}
