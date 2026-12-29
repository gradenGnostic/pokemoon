// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t fn_0035f264(void*);
extern "C" void fn_0017c8a0(void*, uint32_t);
extern "C" uint32_t Auto_00405b80(void* arg0) __asm__("Auto_00405b80");
extern "C" uint32_t Auto_00405b80(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* p40 = *(void**)(p + 0x40);
if (p40 != 0) {
*(uint8_t*)((uint8_t*)p40 + 4) = 1;
if (fn_0035f264(*(void**)((uint8_t*)p40 + 8)) != 0) {
return 0;
}
p40 = *(void**)(p + 0x40);
if (p40 != 0) {
void* vt = *(void**)p40;
void* method = *(void**)((uint8_t*)vt + 4);
((void (*)(void*))method)(p40);
*(void**)(p + 0x40) = 0;
}
}
void* p34 = *(void**)(p + 0x34);
if (p34 != 0) {
*(uint8_t*)((uint8_t*)p34 + 4) = 1;
if (fn_0035f264(*(void**)((uint8_t*)p34 + 8)) != 0) {
return 0;
}
p34 = *(void**)(p + 0x34);
if (p34 != 0) {
void* vt = *(void**)p34;
void* method = *(void**)((uint8_t*)vt + 4);
((void (*)(void*))method)(p34);
*(void**)(p + 0x34) = 0;
}
}
void* p2c = *(void**)(p + 0x2c);
if (p2c != 0) {
void* vt = *(void**)p2c;
void* method = *(void**)((uint8_t*)vt + 4);
((void (*)(void*))method)(p2c);
*(void**)(p + 0x2c) = 0;
}
void* p38 = *(void**)(p + 0x38);
if (p38 != 0) {
if (*(uint8_t*)((uint8_t*)p38 + 0x10) == 1) {
fn_0017c8a0(p38, 4);
return 0;
}
void* vt = *(void**)p38;
void* method = *(void**)((uint8_t*)vt + 4);
((void (*)(void*))method)(p38);
*(void**)(p + 0x38) = 0;
}
return 1;
}
