# MiniCRT
小型C言語ランタイムライブラリ

## 概要
標準Cライブラリの基本的な関数を自己実装した、教育用・学習用の軽量ランタイムライブラリです。

## 実装された機能
- mini_strlen：文字列長取得
- mini_strcpy：文字列コピー
- mini_memset：メモリ初期化
- mini_strcmp：文字列比較
- mini_atoi：文字列を整数に変換

## コンパイル & 実行
gcc main.c minicrt.c -o test
./test

## 開発者
C言語学習者 / 人工知能科