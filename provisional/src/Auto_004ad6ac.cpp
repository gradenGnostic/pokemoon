// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00498fd8(void*, uint32_t, uint32_t);
void FUN_002ec3ac(void*, uint32_t);
extern "C" bool Auto_004ad6ac(void* arg0, void* arg1) __asm__("Auto_004ad6ac");
extern "C" bool Auto_004ad6ac(void* arg0, void* arg1) {
uint8_t* r5 = (uint8_t*)arg0 - 0xa0;
void* r6 = arg1;
uint32_t r4 = 1;
void* obj = *reinterpret_cast<void**>(r5);
int32_t v = reinterpret_cast<int32_t(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)obj + 0x20))(r5);
if (v != 0) {
r4 = 0;
} else {
int32_t w = FUN_00498fd8(r6, 0x20u, 0u);
if (w != 0) {
FUN_002ec3ac(*reinterpret_cast<void**>(r5 + 0x10), 0u);
r4 = 0;
}
}
return r4 != 0;
}
