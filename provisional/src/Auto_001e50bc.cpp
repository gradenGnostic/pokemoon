// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001e50bc(int32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001e50bc");
extern "C" uint32_t Auto_001e50bc(int32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
void* r0 = ((void*(*)(void))(uintptr_t)0x00232050)();
uint32_t res = ((uint32_t(*)(uint32_t,uint32_t))(uintptr_t)0x001E12D4)(*(uint32_t*)((uint8_t*)r0 + 0x10),*(uint32_t*)(base + 0x6c));
if (res) {
uint32_t e8 = *(uint32_t*)(base + 0xe8);
if (e8 == 0x12du || e8 == 0x12eu || e8 == 0x133u) return 1u;
void* obj = (void*)*(uint32_t*)(base + 0x7c);
uint32_t* vt = *(uint32_t**)obj;
void* method = *(void**)((uint8_t*)vt + 0x14);
return ((uint32_t(*)(void*,uint32_t,uint32_t))(uintptr_t)method)(obj,arg1,arg2);
} else {
uint32_t A = *(uint32_t*)(uintptr_t)0x001E515C;
uint32_t B = *(uint32_t*)(uintptr_t)0x001E5160;
uint32_t local[3] = {A,B,0x73u};
((void(*)(void*,void*))(uintptr_t)0x001E4FD0)((void*)base,(void*)local);
return 0u;
}
}
