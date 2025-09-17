#include <stdio.h>
#include <string.h>

int main() {
    // Ёжик, представленный строками символов
    char* hedgehog[] = {
        "      _.-""-._",
        "    .'          `.",
        "   /   O      O   \\",
        "  |    \\  ^^  /    |",
        "  \\     `----'     /",
        "   `. _______ .'   ",
        "     //_____\\\\      ",
        "    (( ____ ))     ",
        "     `-----'      "
    };

    // Вывод ёжика в консоль
    int num_lines = sizeof(hedgehog) / sizeof(hedgehog[0]); // вычисляем количество строк
    for (int i = 0; i < num_lines; i++) {
        printf("%s\n", hedgehog[i]);
    }

    return 0;
}


