// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00100050(void*, const void*, uint32_t, uint32_t);
extern const void* g_34d810_src;
extern uint32_t g_34d814_f0;
extern uint32_t g_34d818_f1;
extern void FUN_0035a0dc(void*, void*);
extern "C" void Auto_0034d74c(void* arg0, void* arg1) __asm__("Auto_0034d74c");
extern "C" void Auto_0034d74c(void* arg0, void* arg1) {
uint8_t stackbuf[0x40];
FUN_00100050((void*)stackbuf, g_34d810_src, 0x10u, 4u);
uint32_t* dst = (uint32_t*)stackbuf;
uint32_t* src = (uint32_t*)arg1;
dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
*(uint32_t*)(stackbuf + 0x30) = g_34d814_f0;
*(uint32_t*)(stackbuf + 0x34) = g_34d814_f0;
*(uint32_t*)(stackbuf + 0x38) = g_34d814_f0;
*(uint32_t*)(stackbuf + 0x3C) = g_34d818_f1;
uint8_t idx = *(uint8_t*)((uint8_t*)arg0 + 0x14);
uint8_t* dest = (uint8_t*)arg0 + ((uint32_t)idx * 0xD0u) + 0x90u;
FUN_0035a0dc(dest, (void*)stackbuf);
}
