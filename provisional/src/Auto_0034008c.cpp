// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_0057df18(void*,uint32_t,void*,uint32_t,uint32_t);
void FUN_0035f15c(void*);
void FUN_00107730(void*);
extern "C" void Auto_0034008c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0034008c");
extern "C" void Auto_0034008c(uint32_t* arg0, uint32_t* arg1) {
uint8_t frame[0x44]; const float* src = (const float*)arg1; float* f4 = (float*)(frame + 4); for (uint32_t i = 0; i < 8; ++i) f4[i] = src[i]; float* f24 = (float*)(frame + 0x24); for (uint32_t i = 0; i < 7; ++i) f24[i] = src[i + 8]; uint8_t* b = (uint8_t*)(frame + 0x10); if (*b == 0xFF) *b = *((uint8_t*)arg0 + 0x18); uint32_t* r5 = (uint32_t*)(uintptr_t)arg0[13]; FUN_001076a8((void*)(uintptr_t)r5); uint32_t r3 = *(uint32_t*)(frame + 0x24); FUN_0057df18((void*)(uintptr_t)arg0, arg0[7], (void*)(frame + 4), r3, 0x80u); FUN_0035f15c((void*)(uintptr_t)arg0[17]); FUN_00107730((void*)(uintptr_t)r5);
}
