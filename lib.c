#include "lib.h"

// еденицы по маске
uint8_t setOne8(uint8_t number, uint8_t mask){
    return number | mask;
}

uint16_t setOne16(uint16_t number, uint16_t mask){
    return number | mask;
}

uint32_t setOne32(uint32_t number, uint32_t mask){
    return number | mask;
}

// нули по маске
uint8_t setNull8(uint8_t number, uint8_t mask){
    return number & mask;
}

uint16_t setNull16(uint16_t number, uint16_t mask){
    return number & mask;
}

uint32_t setNull32(uint32_t number, uint32_t mask){
    return number & mask;
}

// инверсия по маске
uint8_t setInv8(uint8_t number, uint8_t mask){
    return number ^ mask;
}

uint16_t setInv16(uint16_t number, uint16_t mask){
    return number ^ mask;
}

uint32_t setInv32(uint32_t number, uint32_t mask){
    return number ^ mask;
}

// Логический сдвиг влево
uint8_t shiftLeft8(uint8_t number, uint8_t shift_count) {
    return number << shift_count;
}

uint16_t shiftLeft16(uint16_t number, uint8_t shift_count) {
    return number << shift_count;
}

uint32_t shiftLeft32(uint32_t number, uint8_t shift_count) {
    return number << shift_count;
}

// Логический сдвиг вправо
uint8_t shiftRight8(uint8_t number, uint8_t shift_count) {
    return number >> shift_count;
}

uint16_t shiftRight16(uint16_t number, uint8_t shift_count) {
    return number >> shift_count;
}

uint32_t shiftRight32(uint32_t number, uint8_t shift_count) {
    return number >> shift_count;
}

// Циклический сдвиг влево
uint8_t rotateLeft8(uint8_t number, uint8_t shift_count) {
    shift_count %= 8;  // Нормализуем сдвиг (0-7)
    return (number << shift_count) | (number >> (8 - shift_count));
}

uint16_t rotateLeft16(uint16_t number, uint8_t shift_count) {
    shift_count %= 16;
    return (number << shift_count) | (number >> (16 - shift_count));
}

uint32_t rotateLeft32(uint32_t number, uint8_t shift_count) {
    shift_count %= 32;
    return (number << shift_count) | (number >> (32 - shift_count));
}

// Циклический сдвиг вправо
uint8_t rotateRight8(uint8_t number, uint8_t shift_count) {
    shift_count %= 8;  // Нормализуем сдвиг (0-7)
    return (number >> shift_count) | (number << (8 - shift_count));
}

uint16_t rotateRight16(uint16_t number, uint8_t shift_count) {
    shift_count %= 16;
    return (number >> shift_count) | (number << (16 - shift_count));
}

uint32_t rotateRight32(uint32_t number, uint8_t shift_count) {
    shift_count %= 32;
    return (number >> shift_count) | (number << (32 - shift_count));
}