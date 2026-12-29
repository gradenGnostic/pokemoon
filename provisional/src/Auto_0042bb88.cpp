// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004977ac(void* arg0);
extern "C" uint32_t Auto_0042bb88(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0042bb88");
extern "C" uint32_t Auto_0042bb88(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t hash;
uintptr_t vtable;
uintptr_t fn;

hash = FUN_004977ac((void*)((uint8_t*)arg0 + 0x109C));
vtable = *(const uintptr_t*)((const uint8_t*)arg0 + 0);
fn = *(const uintptr_t*)((const uint8_t*)vtable + 0x28);
return ((uint32_t (*)(uint32_t*, uint32_t, uint32_t, uint32_t))fn)(arg0, arg1, 0U, hash >> 1);
}
