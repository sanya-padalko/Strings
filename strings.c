#include <stdio.h>
#include <stdlib.h>

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

using namespace std;

void my_puts(const char* str) {
    for (int i = 0; str[i] != '\0'; ++i) {
        printf("%c", str[i]);
    }
    printf("\n");
}

const char* my_strchr(const char* str, int c) {
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] == c) {
            return &str[i];
        }
    }
    return NULL;
}

size_t my_strlen(const char* str) {
    size_t len = 0;
    for (int i = 0; str[i] != '\0'; ++i)
        ++len;
    return len;
}

char* my_strcpy(char* dest, const char* src) {
    size_t len = my_strlen(src);
    for (size_t i = 0; i < len; ++i) {
        dest[i] = src[i];
    }
    dest[len] = '\0';
    return dest;
}

char* my_strncpy(char* dest, const char* src, size_t n) {
    size_t len = my_strlen(src);
    for (size_t i = 0; i < MIN(len, n); ++i) {
        dest[i] = src[i];
    }
    for (size_t i = len; i < n; ++i) {
        dest[i] = '\0';
    }
    return dest;
}

char* my_strcat(char* dest, const char* src) {
    size_t len = my_strlen(dest);
    size_t n = my_strlen(src);
    for (size_t i = len; i < (len + n); ++i) {
        dest[i] = src[i - len];
    }
    dest[len + n] = '\0';
    return dest;
}

char* my_strncat(char* dest, const char* src, size_t n) {
    size_t len = my_strlen(dest);
    size_t len_src = my_strlen(src);
    for (size_t i = len; i < (len + MIN(n, len_src)); ++i) {
        dest[i] = src[i - len];
    }
    for (size_t i = len + len_src; i < len + n; ++i) {
        dest[i] = '\0';
    }
    dest[len + n] = '\0';
    return dest;
}

int main() {
    my_puts("Hello, world!");
    char str[] = "popa";
    my_strncat(str, "zhopa", 10);
    my_puts(str);
}
