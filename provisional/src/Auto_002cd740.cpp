// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002cd740(int32_t arg0, uint32_t arg1) __asm__("Auto_002cd740");
extern "C" uint32_t Auto_002cd740(int32_t arg0, uint32_t arg1) {
uintptr_t base = (uintptr_t)(uint32_t)arg0;
float s0 = *(float*)(base + 0xa0u);
int32_t r5 = *(int32_t*)(base + 0x9cu);
void* obj = *(void**)(base + 0xb8u);
int32_t conv = (int32_t)s0;
uint32_t r1 = *(uint32_t*)(base + 0x90u);
void** vtbl = (void**)*(void**)obj;
void (*fn)(void*, uint32_t, uint32_t, int32_t) = (void(*)(void*, uint32_t, uint32_t, int32_t))vtbl[7];
fn(obj, r1, arg1, conv + r5);
*(uint8_t*)(base + 0x12fu) = 0u;
return 2u;
}
