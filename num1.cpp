#include <algorithm>
#include <cstddef>

char* CopyString(const char* str) {
    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }
    char* copy = new char[len+1];
    std::copy(str, str+len+1, copy);
    return copy;
}

char* ConcatinateStrings(const char* a, const char* b) {
    size_t len_a = 0;
    size_t len_b = 0;
    while (a[len_a] != '\0') {
        len_a++;
    }
    while (b[len_b] != '\0') {
        len_b++;
    }
    char* res = new char[len_a + len_b + 1];
    std::copy(a, a+len_a, res);
    std::copy(b, b+len_b+1, res+len_a);
    return res;
}