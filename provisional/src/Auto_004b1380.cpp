// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t dword_004B13F0;
void* sub_00325430(void*);
void* sub_0032c308(void*);
extern "C" void Auto_004b1380(uint32_t* arg0) __asm__("Auto_004b1380");
extern "C" void Auto_004b1380(uint32_t* arg0) {
uint8_t* r4 = (uint8_t*)arg0 - 0x2c;
uint32_t cond = arg0[36];
uint32_t vt = dword_004B13F0;
*(uint32_t*)r4 = vt;
*(uint32_t*)(r4 + 8) = vt + 0x20;
*(uint32_t*)(r4 + 0x2c) = vt + 0x34;
if (cond != 0) {
void* obj = (void*)(uintptr_t)*(uint32_t*)(r4 + 4);
void* fn = (void*)(uintptr_t)*(uint32_t*)obj;
fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)fn + 0x10);
((void(*)(void*))(uintptr_t)fn)(obj);
*(uint32_t*)(r4 + 0xbc) = 0;
}
void* p = sub_00325430((void*)(r4 + 0x2c));
void* q = (void*)((uint8_t*)p - 0x2c);
void* r = sub_0032c308(q);
void* obj2 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)r + 4);
void* vtbl = (void*)(uintptr_t)*(uint32_t*)obj2;
void* fn2 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)vtbl + 0x10);
((void(*)(void*))(uintptr_t)fn2)(obj2);
}
