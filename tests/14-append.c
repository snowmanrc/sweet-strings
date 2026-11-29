/* Checks that sstring_append concatenates another sstring and leaves the source unchanged. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "../sweetstrings.h"

int main(void) {
	sstring a = sstring_new("foo");
	sstring b = sstring_new("bar");
	sstring_append(&a, &b);
	if (a.len != 6) return 1;
	if (memcmp(a.data, "foobar", 6) != 0) return 1;
	if (b.len != 3) return 1;
	if (memcmp(b.data, "bar", 3) != 0) return 1;
	sstring_del(&a);
	sstring_del(&b);
	return 0;
}
