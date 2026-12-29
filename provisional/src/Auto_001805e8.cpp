// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x1c7b20(void*, void*, void*);
int32_t FUN_0x1946d4(void*, void*);
extern "C" bool Auto_001805e8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001805e8");
extern "C" bool Auto_001805e8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t low = *((uint8_t*)arg1 + 0x25) & 0x0f;
((void(*)(void*))(*(void***)arg0)[0x44 / 4])(arg0);
void* r6 = FUN_0x1c7b20((uint8_t*)arg0 + 0x54, (uint8_t*)arg1 + 0xdc, &low);
((void(*)(void*))(*(void***)arg0)[0x48 / 4])(arg0);
if (!r6) return false;
return (bool)FUN_0x1946d4(r6, arg1);
}
