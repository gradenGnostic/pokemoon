// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00241f70(void*, uint32_t);
void FUN_00241fcc(void*, uint32_t);
void FUN_00242098(void*);
extern "C" void Auto_0018b3bc(uint32_t arg0, void* arg1) __asm__("Auto_0018b3bc");
extern "C" void Auto_0018b3bc(uint32_t arg0, void* arg1) {
(void)arg0;
uint8_t* r4 = (uint8_t*)arg1;
void* r0 = *(void**)(r4 + 0x90);
if (r0 != 0) {
    FUN_00241f70(r0, 0);
    r0 = *(void**)(r4 + 0x90);
    FUN_00241fcc(r0, 0);
    FUN_00241f70(r4, 0);
    FUN_00241fcc(r4, 0);
    void* r1 = *(void**)(r4 + 0x90);
    *(uint32_t*)((uint8_t*)r1 + 0x74) = 0;
    r0 = *(void**)(r4 + 0x90);
    FUN_00242098(r0);
    *(void**)(r4 + 0x90) = 0;
}
if (r4 != 0) {
    void** vtable = *(void***)r4;
    void* fn = vtable[1];
    ((void(*)(void*))fn)(r4);
    return;
}
return;
}
