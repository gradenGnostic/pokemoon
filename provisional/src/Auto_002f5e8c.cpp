// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002f471c(void*, int32_t, int32_t);
void FUN_002e961c(void*, int32_t, int32_t);
extern const float DAT_002f5f44;
extern const float DAT_002f5f48;
extern const float DAT_002f5f4c;
extern const float DAT_002f5f50;
extern void* PTR_002f5f54;
extern "C" void Auto_002f5e8c(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002f5e8c");
extern "C" void Auto_002f5e8c(void* arg0, int32_t arg1, int32_t arg2) {
void* obj = *(void**)((uint8_t*)arg0 + 0xCC);
void* fn = *(void**)((uint8_t*)(*(void**)obj) + 0x0C);
((void (*)(void*, float))fn)(obj, (float)arg2);
FUN_002f471c(arg0, arg2, 1);
float s2 = (float)arg2;
float s1 = DAT_002f5f44;
float s0 = (*(uint8_t*)((uint8_t*)arg0 + 0xC0) == 0) ? s1 : DAT_002f5f48;
int32_t v = *(int32_t*)((uint8_t*)arg0 + 0x98);
if (v >= 10) {
    if (v < 50) {
        s1 = DAT_002f5f4c;
    } else if (v >= 100) {
        s1 = DAT_002f5f50;
    }
    s0 = s0 * s1;
}
*(int16_t*)((uint8_t*)arg0 + 0xE6) = (int16_t)((int32_t)(s2 * s0));
uint8_t* base = (uint8_t*)PTR_002f5f54;
*(uint32_t*)((uint8_t*)arg0 + 0xD4) = *(uint32_t*)(base + 0x18);
*(uint32_t*)((uint8_t*)arg0 + 0xD8) = *(uint32_t*)(base + 0x1C);
*(uint32_t*)((uint8_t*)arg0 + 0xDC) = 0;
if (*(void**)((uint8_t*)arg0 + 0xC4) != 0) {
    FUN_002e961c(arg0, 0, 3);
}
}
