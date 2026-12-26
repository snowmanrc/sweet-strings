# Sweet Strings

Sweet Strings is a header-only string library aimed for ease of use and performance!

## Features

+ `Header-Only` so you can simply copy the header file and use it in your project without any setup!
+ `User First` philsophy used because why not!
+ `Performance` focused. 

## Installing

Since its a header-only library, you can simply install the `sweetstrings.h` file present at the root of the repository and place it inside your project.

## Documentation

The main type is `sstring`.

### *new*
Creates a zero-filled string with the requested length. The returned string is heap allocated.
```c
sstring* s = sstring_new(5); // five zero-filled characters
sstring_del(&s); // sets s to NULL
```

### *newc*
Creates a string by copying a null-terminated C string.
```c
sstring* s = sstring_newc("Hello World");
```

### *newl*
Creates a string from a const char array and its length. Only the first `l` characters are copied.
```c
sstring* s = sstring_newl("Hello", 5); // "Hello"
```
> [!TIP] Useful when the length of the string is known. More performant then `new`

### *copy*
Creates an independent copy of a string. The copy has its own buffer.
```c
sstring* a = sstring_newc("Hello");
sstring* b = sstring_copy(a);
```

### *del*
Deletes a string and frees its resources.
```c
sstring* s = sstring_newc("Hello");
sstring_del(&s);
```

### *reserve*
Reserves capacity for the string buffer. Only grows the buffer if the requested capacity is greater than the current capacity.
```c
sstring* s = sstring_newc("Hello");
sstring_reserve(s, 256);
```

### *resize*
Resizes the string to the given length. The buffer (and capacity) grows if needed.
```c
sstring* s = sstring_newc("Hello World");
sstring_resize(s, 5); // "Hello"
```

### *len*
Returns the length of the string.
```c
sstring* s = sstring_newc("Hello");
uint32_t n = sstring_len(s); // 5
```

### *cap*
Returns the capacity of the string buffer.
```c
sstring* s = sstring_newc("Hello");
uint32_t c = sstring_cap(s);
```

### *cstr*
Returns a null-terminated C string for libc interop.
```c
sstring* s = sstring_newc("Hello");
printf("%s\n", sstring_cstr(s));
```

### *get*
Gets the character at the specified index.
```c
sstring* s = sstring_newc("Hello");
char c = sstring_get(s, 1); // 'e'
```

### *set*
Sets the character at the specified index.
```c
sstring* s = sstring_newc("Hello");
sstring_set(s, 0, 'J'); // "Jello"
```

### *push*
Pushes a character to the end of the string.
```c
sstring* s = sstring_newc("Hello");
sstring_push(s, '!'); // "Hello!"
```

### *pop*
Removes the last character from the string and returns it.
```c
sstring* s = sstring_newc("Hello");
char c = sstring_pop(s); // 'o', s is now "Hell"
```

### *append*
Appends another string to the end.
```c
sstring* a = sstring_newc("Hello ");
sstring* b = sstring_newc("World");
sstring_append(a, b); // "Hello World"
```

### *appendc*
Appends a null-terminated C string to the end.
```c
sstring* s = sstring_newc("Hello ");
sstring_appendc(s, "World"); // "Hello World"
```

### *appendl*
Appends the first `l` characters of a C string to the end. Faster than `appendc` when the length is already known.
```c
sstring* s = sstring_newc("Hello ");
sstring_appendl(s, "World!!!", 5); // "Hello World"
```

### *clear*
Clears the string, resetting its length to 0. The capacity is kept.
```c
sstring* s = sstring_newc("Hello");
sstring_clear(s); // ""
```

### *fill*
Fills the entire string with the specified character.
```c
sstring* s = sstring_newc("Hello");
sstring_fill(s, '-'); // "-----"
```

### *isempty*
Checks whether the string is empty.
```c
sstring* s = sstring_newc("");
if (sstring_isempty(s)) {
    // ...
}
```