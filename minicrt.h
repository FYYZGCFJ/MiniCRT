// MiniCRT: 小型C言語ランタイムライブラリ
// 標準Cライブラリの基本機能を実装

#ifndef MINICRT_H
#define MINICRT_H

// 文字列長を取得
int mini_strlen(const char* str);

// 文字列コピー
char* mini_strcpy(char* dest, const char* src);

// メモリ初期化
void* mini_memset(void* ptr, int value, int size);

// 文字列比較
int mini_strcmp(const char* a, const char* b);

// 文字列を整数に変換
int mini_atoi(const char* str);

#endif