// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00358174(void*, int32_t, uint32_t, uint32_t, void*);
void sub_001048b4(void*);
extern "C" void Auto_003ead94(void* arg0, void* arg1, void* arg2) __asm__("Auto_003ead94");
extern "C" void Auto_003ead94(void* arg0, void* arg1, void* arg2) {
void* r4 = arg0;
void* ip = arg1;
uint32_t r6 = 0;
uint8_t stack[8];
uint8_t* sp = stack;
*(uint32_t*)sp = r6;
*(void**)(sp + 4) = (void*)(uintptr_t)0x003EAE30U;
uint32_t r2 = *(const uint32_t*)(uintptr_t)0x003EAE2CU;
void* r0ret = sub_00358174(ip, -2, r2, 0, sp);
*(void**)((uint8_t*)r4 + 8) = r0ret;
void* r5 = arg2;
void* obj5 = *(void**)r5;
void* fn5 = *(void**)((uint8_t*)obj5 + 0x34);
void* vr = reinterpret_cast<void*(*)(void*)>(fn5)(r5);
*(uint32_t*)sp = r6;
*(void**)(sp + 4) = (void*)(uintptr_t)0x003EAE40U;
uint32_t r2b = *(const uint32_t*)(uintptr_t)0x003EAE50U;
void* r0ret2 = sub_00358174(vr, -2, r2b, 0, sp);
*(void**)((uint8_t*)r4 + 0x0c) = r0ret2;
*(uint32_t*)((uint8_t*)r4 + 0x10) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x14) = 0;
uint32_t* r0p = (uint32_t*)((uint8_t*)r4 + 0x18);
*r0p = 0;
*(uint8_t*)((uint8_t*)r4 + 4) = 0;
sub_001048b4((uint8_t*)r4 + 0x18);
}
