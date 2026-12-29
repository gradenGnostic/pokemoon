// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_232050();
void sub_566f50(void*, void*, void*);
extern "C" bool Auto_00213cb4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00213cb4");
extern "C" bool Auto_00213cb4(uint8_t* arg0, uint32_t arg1) {
uint8_t* r5 = (uint8_t*)arg0;
uint32_t r4 = arg1;
void* r0 = sub_232050();
if (r0) r0 = *(void**)((uint8_t*)r0 + 0xc);
uint8_t* r6 = (uint8_t*)r0 + 0x50;
void* vt = *(void**)r6;
((void(*)(void*))*(void**)((uint8_t*)vt + 8))(r6);
uint8_t* ip = *(uint8_t**)(r5 + 0x50);
uint8_t* r3 = ip;
void* node = *(void**)(ip + 4);
while (node) {
 uint32_t key = *(uint32_t*)((uint8_t*)node + 0x10);
 if (key >= r4) { r3 = (uint8_t*)node; node = *(void**)((uint8_t*)node + 8); }
 else { node = *(void**)((uint8_t*)node + 0xc); }
}
if (r3 != ip) {
 uint32_t key2 = *(uint32_t*)(r3 + 0x10);
 if (key2 > r4) r3 = ip;
}
if (r3 == ip) {
 vt = *(void**)r6;
 ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r6);
 return false;
} else {
 void* sp0 = r3;
 void* sp1 = 0;
 sub_566f50(&sp1, r5 + 0x40, &sp0);
 vt = *(void**)r6;
 ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r6);
 return true;
}
}
