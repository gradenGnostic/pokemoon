// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00592644(void* arg0, uint32_t* arg1, uint32_t* arg2);
extern "C" void Auto_003dc534(void* arg0, uint32_t arg1) __asm__("Auto_003dc534");
extern "C" void Auto_003dc534(void* arg0, uint32_t arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xB) == 0) {
    return;
}
uint8_t* vec = *(uint8_t**)((uint8_t*)arg0 + 0x1C);
uint32_t* begin = *(uint32_t**)vec;
uint32_t* end = *(uint32_t**)(vec + 4);
uint32_t value = arg1;
if (begin != end) {
    uint32_t* it = begin;
    do {
        if (*it == value) {
            return;
        }
        ++it;
    } while (it != end);
}
uint32_t* cap = *(uint32_t**)(vec + 8);
if (end == cap) {
    FUN_00592644(vec, end, &value);
    return;
}
*(uint32_t**)(vec + 4) = end + 1;
if (end != 0) {
    *end = value;
}
return;
}
