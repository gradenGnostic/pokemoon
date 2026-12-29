// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00232050(void);
uint32_t sub_0017c144(void*);
uint32_t g_001ccddc;
void* g_001ccde0;
extern "C" uint32_t Auto_001ccd10(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_001ccd10");
extern "C" uint32_t Auto_001ccd10(uint32_t arg0, uint32_t* arg1, uint32_t* arg2) {
(void)arg0;
uint32_t* param2 = arg1;
uint32_t* param3 = arg2;
void* t = sub_00232050();
uint8_t* r4 = (uint8_t*)((uintptr_t)(t ? *(uint32_t*)((uint8_t*)t + 0xc) : 0) + 0x50);
void** vt = (void**)(uintptr_t)*(uint32_t*)r4;
void (*fn8)(void*) = (void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 8);
fn8(r4);
uint32_t ok = sub_0017c144(param2);
if (!ok) {
void (*fn12)(void*) = (void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0xc);
fn12(r4);
return 0;
}
uint32_t ip = *(uint32_t*)((uint8_t*)param2 + 0x44);
uint32_t sp[6];
sp[4] = ip;
uint32_t gB = *(uint32_t*)((uint8_t*)g_001ccde0 + 0xa0);
sp[0] = gB;
uint32_t vt2 = *(uint32_t*)param3;
void (*fn74)(void*, void*, uint32_t, void*, void*) = (void(*)(void*, void*, uint32_t, void*, void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vt2 + 0x74);
fn74((void*)&sp[1], (void*)param3, g_001ccddc, (void*)&sp[4], (void*)(uintptr_t)gB);
uint32_t res = sp[1];
if ((int32_t)res < 0) {
uint32_t r0 = *(uint32_t*)((uint8_t*)param3 + 0x4);
uint32_t vt3 = *(uint32_t*)r0;
void (*fn40)(void*, void*) = (void(*)(void*, void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vt3 + 0x40);
fn40((void*)(uintptr_t)r0, (void*)param3);
void (*fn12b)(void*) = (void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0xc);
fn12b(r4);
return 0;
}
void (*fn12c)(void*) = (void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0xc);
fn12c(r4);
return 1;
}
