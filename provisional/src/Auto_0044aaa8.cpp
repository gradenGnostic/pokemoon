// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0044AB3C;
void FUN_002E76C0(void*);
void FUN_002EBDA0(void*);
void FUN_002EBCE0(void*);
void FUN_00357CD8(void*);
void FUN_00452538(void*);
extern "C" void Auto_0044aaa8(uint8_t* arg0) __asm__("Auto_0044aaa8");
extern "C" void Auto_0044aaa8(uint8_t* arg0) {
*(void**)arg0 = DAT_0044AB3C;
uint8_t* r2 = (uint8_t*)DAT_0044AB3C + 0x7c;
uint8_t* base = arg0 + 0xc8;
*(uint8_t**)(arg0 + 0xc4) = (uint8_t*)r2;
*(uint8_t**)(base + 0) = r2 + 0x24;
*(uint8_t**)(base + 4) = r2 + 0x3c;
void* obj = *(void**)(arg0 + 0xd4);
FUN_002E76C0(obj);
obj = *(void**)(arg0 + 0xd4);
FUN_002EBDA0(obj);
obj = *(void**)(arg0 + 0xd4);
FUN_002EBCE0(obj);
obj = *(void**)(arg0 + 0xd4);
if (obj) {
    void** vt = *(void***)obj;
    void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0x18);
    fn(obj);
    *(void**)(arg0 + 0xd4) = 0;
}
obj = *(void**)(arg0 + 0xdc);
if (obj) {
    FUN_00357CD8(obj);
    *(void**)(arg0 + 0xdc) = 0;
}
obj = *(void**)(arg0 + 0xd8);
if (obj) {
    FUN_00357CD8(obj);
    *(void**)(arg0 + 0xd8) = 0;
}
FUN_00452538(arg0);
}
