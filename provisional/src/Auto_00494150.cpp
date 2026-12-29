// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_00494150(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00494150");
extern "C" uint8_t Auto_00494150(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* ip = *(uint8_t**)(base + 0x44);
if (ip == 0) return 0;
if (*(uint8_t*)(base + 0x20) == 0) return 0;
if (arg1 == 0 || arg2 == 0) return 0;
uint32_t countA = *(uint32_t*)ip;
ip += 4;
uint32_t countB = *(uint32_t*)ip;
ip += 4;
uint8_t* arrB = ip + countA * 4;
uint8_t* mat = arrB + countB * 4;
if (countB == 0) return 0;
uint32_t idxB = 0;
bool foundB = false;
for (uint32_t i = 0; i < countB; i++) {
    if (*(uint32_t*)(arrB + i * 4) == arg2) {
        idxB = i;
        foundB = true;
        break;
    }
}
if (!foundB) return 0;
uint32_t idxA = 0;
if (countA != 0) {
    for (uint32_t i = 0; i < countA; i++) {
        if (*(uint32_t*)(ip + i * 4) == arg1) {
            idxA = i;
            break;
        }
    }
}
return *(uint8_t*)(mat + idxA * countB + idxB);
}
