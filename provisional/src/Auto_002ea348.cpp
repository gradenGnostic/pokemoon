// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_src_base;
void* FUN_004b499c(int32_t, void*, int32_t);
uint32_t FUN_0049a14c(void*, uint32_t);
void FUN_002e6c68(void*, void*, void*, void*, int32_t);
void FUN_00357cd8(void*);
extern "C" void Auto_002ea348(void* arg0) __asm__("Auto_002ea348");
extern "C" void Auto_002ea348(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* alloc = FUN_004b499c(0x120, *(void**)(*(uint8_t**)(base + 0x88) + 8), 1);
for (int32_t i = 0; i < 8; ++i) {
 uint8_t* src = g_src_base + i * 36;
 uint8_t* dst = (uint8_t*)alloc + i * 36;
 for (int32_t k = 0; k < 8; ++k) ((float*)dst)[k] = ((float*)src)[k];
 *(uint32_t*)(dst + 0x20) = *(uint32_t*)(src + 0x20);
 uint32_t field = *(uint32_t*)(base + i * 16 + 0xd4);
 *(uint32_t*)(dst + 4) = field;
 *(uint32_t*)(dst + 8) = FUN_0049a14c(*(void**)(base + 0xc4), field);
}
FUN_002e6c68(arg0, *(void**)(base + 0x88), *(void**)(base + 0xc4), alloc, 8);
FUN_00357cd8(alloc);
}
