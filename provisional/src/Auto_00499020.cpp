// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00100c78(uint32_t, uint32_t, uint32_t);
extern "C" bool Auto_00499020(uint8_t* arg0) __asm__("Auto_00499020");
extern "C" bool Auto_00499020(uint8_t* arg0) {
uint8_t* r4 = arg0;
void* obj = *(void**)(arg0 + 4);
uint8_t* vt = *(uint8_t**)obj;
uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vt + 0x10);
uint32_t ret = fn(obj);
uint32_t r3 = *(uint32_t*)(r4 + 0x24);
uint32_t r1 = *(uint32_t*)(r4 + 0x28);
uint32_t cmp = FUN_00100c78(r3, r1, ret);
return cmp == 0;
}
