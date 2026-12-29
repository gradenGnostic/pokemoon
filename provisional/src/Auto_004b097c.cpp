// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_004B09F0;
extern "C" uint32_t* Auto_004b097c(uint32_t* arg0) __asm__("Auto_004b097c");
extern "C" uint32_t* Auto_004b097c(uint32_t* arg0) {
uint8_t* r4 = (uint8_t*)arg0 - 0x20;
void* c = DAT_004B09F0;
uint32_t r1 = *(uint32_t*)(r4 + 4);
*(void**)r4 = c;
*(void**)(r4 + 0x20) = (void*)((uint8_t*)c + 0x10);
if (r1 != 0) {
    void* obj = *(void**)(r4 + 0x28);
    void* vt = *(void**)obj;
    void (*fn)(void*, uint32_t) = *(void(**)(void*, uint32_t))((uint8_t*)vt + 0x10);
    fn(obj, r1);
}
r1 = *(uint32_t*)(r4 + 8);
if (r1 != 0) {
    void* obj = *(void**)(r4 + 0x28);
    void* vt = *(void**)obj;
    void (*fn)(void*, uint32_t) = *(void(**)(void*, uint32_t))((uint8_t*)vt + 0x10);
    fn(obj, r1);
}
r1 = *(uint32_t*)(r4 + 0xc);
if (r1 != 0) {
    void* obj = *(void**)(r4 + 0x28);
    void* vt = *(void**)obj;
    void (*fn)(void*, uint32_t) = *(void(**)(void*, uint32_t))((uint8_t*)vt + 0x10);
    fn(obj, r1);
}
return (uint32_t*)r4;
}
