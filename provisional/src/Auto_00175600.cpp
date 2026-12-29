// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00175600(int32_t arg0, void* arg1, uint32_t arg2) __asm__("Auto_00175600");
extern "C" void Auto_00175600(int32_t arg0, void* arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
void* node = *(void**)(base + 0x2c);
if (node == 0) return;
void (*cb)(void*, void*, uint32_t) = (void(*)(void*, void*, uint32_t))arg1;
uint32_t ctx = arg2;
uint8_t* cur = (uint8_t*)node;
while (cur != 0) {
    uint8_t* next = (uint8_t*)*(void**)(cur + 0x0c);
    cb(cur + 0x10, base, ctx);
    cur = next;
}
}
