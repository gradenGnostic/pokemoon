// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0033019c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0033019c");
extern "C" uint32_t Auto_0033019c(void* arg0, void* arg1, uint32_t arg2) {
uint32_t vtable;
uint32_t fn;
vtable = *(uint32_t*)arg1;
fn = *(uint32_t*)(vtable + 8);
return ((uint32_t (*)(void*, uint32_t, void*, uint32_t))fn)(arg1, *(uint32_t*)((uint8_t*)arg0 + 4), (uint8_t*)arg0 + 0x70, arg2);
}
