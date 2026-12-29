// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002d93a8(void*);
int32_t FUN_002e0ae4(void*);
void* FUN_0048cd64(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_002e0c48(void*, void*, void*, void*, void*);
void FUN_002dfcec(void*);
extern "C" bool Auto_002e51c8(void* arg0) __asm__("Auto_002e51c8");
extern "C" bool Auto_002e51c8(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0xC8);
if (p != 0) {
    if (FUN_002d93a8(p) == 0) {
        return false;
    }
}
void* d0 = *(void**)((uint8_t*)arg0 + 0xD0);
if (d0 != 0) {
    if (FUN_002e0ae4(d0) != 0) {
        return true;
    }
    return false;
}
void* a4 = *(void**)((uint8_t*)arg0 + 0xA4);
void* r = FUN_00105500(0x58, FUN_0048cd64(a4));
if (r != 0) {
    r = FUN_002e0c48(r, *(void**)((uint8_t*)arg0 + 0xA4), (uint8_t*)arg0 + 0xB0, *(void**)((uint8_t*)arg0 + 0xC8), *(void**)((uint8_t*)arg0 + 0x90));
}
*(void**)((uint8_t*)arg0 + 0xD0) = r;
FUN_002dfcec(*(void**)((uint8_t*)arg0 + 0xD0));
void* d0b = *(void**)((uint8_t*)arg0 + 0xD0);
*(uint32_t*)((uint8_t*)d0b + 0x20) = *(uint32_t*)((uint8_t*)arg0 + 0x88);
return false;
}
