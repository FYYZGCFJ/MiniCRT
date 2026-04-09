#include "minicrt.h"

// 文字列長を取得する関数
int mini_strlen(const char* str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

// 文字列コピー関数
char* mini_strcpy(char* dest, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

// メモリを特定の値で埋める
void* mini_memset(void* ptr, int value, int size) {
    unsigned char* p = (unsigned char*)ptr;
    for (int i = 0; i < size; i++) {
        p[i] = (unsigned char)value;
    }
    return ptr;
}

// 文字列比較
int mini_strcmp(const char* a, const char* b) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return a[i] - b[i];
        }
        i++;
    }
    return a[i] - b[i];
}

// 文字列を整数に変換
int mini_atoi(const char* str) {
    int num = 0;
    int sign = 1;
    int i = 0;

    if (str[0] == '-') {
        sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9') {
        num = num * 10 + (str[i] - '0');
        i++;
    }

    return num * sign;
}