// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_unk_003ABAE4;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_003aba1c(void* arg0) __asm__("Auto_003aba1c");
extern "C" void* Auto_003aba1c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj;
obj = *(void**)(self + 0x18);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
obj = *(void**)(self + 0x14);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
obj = *(void**)(self + 0x10);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
obj = *(void**)(self + 0x8);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
obj = *(void**)(self + 0xc);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
obj = *(void**)(self + 0x4);
if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 4))(obj); }
if (g_unk_003ABAE4 == 0) { FUN_001074bc(0, 0, 0); }
g_unk_003ABAE4 = 0;
return arg0;
}
