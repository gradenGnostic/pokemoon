// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049d34c(void* arg0, uint32_t arg1);
void FUN_0038d544(void* arg0, void* arg1);
uint32_t FUN_0049d660(void* arg0);
void* FUN_003f1760(uint32_t arg0);
void FUN_0010f0cc(void* arg0, void* arg1);
uint32_t FUN_004a3208(void* arg0);
extern "C" uint32_t Auto_002d4bb8(void* arg0, void* arg1) __asm__("Auto_002d4bb8");
extern "C" uint32_t Auto_002d4bb8(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0; uint32_t state = *(uint32_t*)(self + 8); if (state == 0) { uint8_t local[12]; uint8_t* p = *(uint8_t**)((uint8_t*)arg1 + 0x24); void* r2 = *(void**)(p + 0x54); uint32_t h = *(uint16_t*)(p + 0x62); void* r = FUN_0049d34c(r2, h); FUN_0038d544((void*)local, r); uint32_t v = FUN_0049d660((void*)local); *(uint32_t*)(self + 0x1c) = v - 1; void* t = FUN_003f1760(v - 1); FUN_0010f0cc(t, (void*)(self + 0x18)); *(uint32_t*)(self + 8) = 1; return 0; } if (state == 1) { if (FUN_004a3208(arg1) == 0) { *(uint32_t*)(self + 8) = 2; } return 0; } if (state == 2) { void* obj = *(void**)(self + 0x24); if (obj != 0) { void (*fn)(void*, void*) = (void (*)(void*, void*))(*(void**)(*(uint8_t**)obj)); fn(obj, *(void**)(self + 0x20)); } return 1; } return 0;
}
