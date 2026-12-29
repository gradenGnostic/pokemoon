// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00334ed8(void* arg0, void* arg1) __asm__("Auto_00334ed8");
extern "C" void Auto_00334ed8(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t value = (uint32_t)(uintptr_t)arg1;
uint8_t* node;
uint8_t* next;
node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x28);
next = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 8);
if (*(uint32_t*)(node + 0) != 0) {
    *(uint32_t*)(uintptr_t)*(uint32_t*)(node + 0) = 0;
}
*(uint32_t*)(uintptr_t)*(uint32_t*)(node + 0) = value;
*(uint32_t*)(node + 8) = 0;
*(uint32_t*)(node + 4) = 0;
*(uint32_t*)(node + 0x0C) = *(uint32_t*)(self + 0x30);
if (*(uint32_t*)(self + 0x2C) != 0) {
    uint8_t* prev = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x2C);
    *(uint32_t*)(prev + 4) = (uint32_t)(uintptr_t)node;
    *(uint32_t*)(node + 8) = (uint32_t)(uintptr_t)prev;
}
*(uint32_t*)(self + 0x2C) = (uint32_t)(uintptr_t)node;
((uint32_t*)(uintptr_t)*(uint32_t*)(self + 0x20))[*(uint32_t*)(self + 0x30)] = (uint32_t)(uintptr_t)node;
*(uint32_t*)(self + 0x28) = (uint32_t)(uintptr_t)next;
*(uint32_t*)(self + 0x30) = *(uint32_t*)(self + 0x30) + 1;
if (next != 0) {
    *(uint32_t*)(next + 4) = 0;
}
}
