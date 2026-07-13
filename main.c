#include <stdio.h>
#include "lib.h"

void printBinary8(uint8_t num) {
    printf("0b");
    for (int i = 7; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
    printf("\n");
}

void printBinary16(uint16_t num) {
    printf("0b");
    for (int i = 15; i >= 0; i--)fggnf {
        printf("%d", (num >> i) & 1);
    }
    printf("\n");
}

void printBinary32(uint32_t num) {
    printf("0b");
    for (int i = 31; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
    printf("\n");
}

int main(void) {
    
    uint8_t test8 = 0xA5;  // 0xA5 = 0b10100101
    uint16_t test16 = 0xFF00;  // 0xFF00 = 0b1111111100000000
    uint32_t test32 = 0x0000FFFF;  // 0xFF00 = 0b11111111111111110000000000000000

    uint8_t mask8 = 0xEE;  // 0xEE = 0b11101110
    uint16_t mask16 = 0xFFEE;  // 0xFFEE = 0b1111111111110110
    uint32_t mask32 = 0xF5EDF7FF;  // 0xF5EDF7FF = 0b11110101111011011111011111111111

    printf("input:\n");
    printBinary8(test8);
    printBinary16(test16);
    printBinary32(test32);

    printf("mask:\n");
    printBinary8(mask8);
    printBinary16(mask16);
    printBinary32(mask32);

    printf("set one:\n");
    printBinary8(setOne8(test8, mask8));
    printBinary16(setOne16(test16, mask16));
    printBinary32(setOne32(test32, mask32));

    printf("set null:\n");
    printBinary8(setNull8(test8, mask8));
    printBinary16(setNull16(test16, mask16));
    printBinary32(setNull32(test32, mask32));

    printf("set one:\n");
    printBinary8(setInv8(test8, mask8));
    printBinary16(setInv16(test16, mask16));
    printBinary32(setInv32(test32, mask32));

    printf("shift right:\n");
    printBinary8(shiftRight8(test8, 2));
    printBinary16(shiftRight16(test16, 2));
    printBinary32(shiftRight32(test32, 2));

    printf("shift left:\n");
    printBinary8(shiftLeft8(test8, 2));
    printBinary16(shiftLeft16(test16, 2));
    printBinary32(shiftLeft32(test32, 2));

    printf("rotate right:\n");
    printBinary8(rotateRight8(test8, 2));
    printBinary16(rotateRight16(test16, 2));
    printBinary32(rotateRight32(test32, 2));

    printf("rotate left:\n");
    printBinary8(rotateLeft8(test8, 2));
    printBinary16(rotateLeft16(test16, 2));
    printBinary32(rotateLeft32(test32, 2));

    return 0;
}