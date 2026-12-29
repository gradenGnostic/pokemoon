// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001b4468(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001b4468");
extern "C" void* Auto_001b4468(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint32_t stack_slot = 0;
void* p = ((void*(*)(uint32_t*,int32_t,void*))0x001B9E64)(arg0, 2, &stack_slot);
*(uint32_t*)p = *(const uint32_t*)0x001B4564;
p = (uint8_t*)p + 0x68;
void* t = ((void*(*)(void*,int32_t))0x0017D8A0)(p, arg2);
uint8_t* u = (uint8_t*)t + 0x20;
((void(*)(void*,int32_t,uint32_t))0x00236A18)(u, 0, 0x3e8);
void** node = (void**)(u + 0x44);
*(uint32_t*)(u + 0x44) = 0;
*(uint32_t*)(u + 0x48) = 0;
*(uint32_t*)(u + 0x4c) = 0;
*(uint32_t*)(u + 0x50) = 0;
*(uint32_t*)(u + 0x54) = 0;
*(uint32_t*)(u + 0x58) = 0;
void* a = ((void*(*)(uint32_t))0x00190D9C)(0xc);
void* b = ((void*(*)(uint32_t))0x00190D9C)(0x38);
*(void**)a = *node;
*(uint32_t*)((uint8_t*)a + 4) = 1;
*node = a;
*(void**)((uint8_t*)a + 8) = b;
void* c = *(void**)((uint8_t*)a + 8);
*(void**)((uint8_t*)node + 8) = (uint8_t*)c + 0x38;
*(void**)((uint8_t*)node + 12) = (uint8_t*)c + 0x38;
*(void**)((uint8_t*)node + 16) = c;
*(void**)c = c;
void* d = *(void**)((uint8_t*)node + 16);
*(void**)((uint8_t*)d + 4) = d;
void* x = ((void*(*)(void*))0x001B6330)((uint8_t*)u + 0x5c);
x = (uint8_t*)x + 0x10;
x = ((void*(*)(void*))0x0017D8F0)(x);
const void* src = *(const void* const*)0x001B4568;
((void(*)(void*,const void*,uint32_t,uint32_t))0x00100050)((uint8_t*)x + 0x24, src, 0x14, 3);
x = (uint8_t*)x - 0x118;
*(uint32_t*)((uint8_t*)x + 0x158) = 0;
*(uint32_t*)((uint8_t*)x + 0x15c) = 0;
x = (uint8_t*)x + 0x168;
x = ((void*(*)(void*))0x0017C9AC)(x);
x = (uint8_t*)x - 0x168;
*(uint32_t*)((uint8_t*)x + 0x114) = arg1[17];
*(uint32_t*)((uint8_t*)x + 0x160) = 0;
return (void*)x;
}
