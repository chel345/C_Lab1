#ifndef BIT_OPERATIONS_H
#define BIT_OPERATIONS_H
#include <stdint.h>

uint8_t setOne8(uint8_t number, uint8_t mask);
uint16_t setOne16(uint16_t number, uint16_t mask);
uint32_t setOne32(uint32_t number, uint32_t mask);

uint8_t setNull8(uint8_t number, uint8_t mask);
uint16_t setNull16(uint16_t number, uint16_t mask);
uint32_t setNull32(uint32_t number, uint32_t mask);

uint8_t setInv8(uint8_t number, uint8_t mask);
uint16_t setInv16(uint16_t number, uint16_t mask);
uint32_t setInv32(uint32_t number, uint32_t mask);

uint8_t shiftLeft8(uint8_t number, uint8_t shift_count);
uint16_t shiftLeft16(uint16_t number, uint8_t shift_count);
uint32_t shiftLeft32(uint32_t number, uint8_t shift_count);

uint8_t shiftRight8(uint8_t number, uint8_t shift_count);
uint16_t shiftRight16(uint16_t number, uint8_t shift_count);
uint32_t shiftRight32(uint32_t number, uint8_t shift_count);

uint8_t rotateRight8(uint8_t number, uint8_t shift_count);
uint16_t rotateRight16(uint16_t number, uint8_t shift_count);
uint32_t rotateRight32(uint32_t number, uint8_t shift_count);

uint8_t rotateLeft8(uint8_t number, uint8_t shift_count);
uint16_t rotateLeft16(uint16_t number, uint8_t shift_count);
uint32_t rotateLeft32(uint32_t number, uint8_t shift_count);

#endif