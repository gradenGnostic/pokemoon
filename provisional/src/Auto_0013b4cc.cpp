// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0013a8fc(void);
extern void* FUN_0013a908(void);
extern void* FUN_002fe954(void*, uint32_t);
extern "C" void* Auto_0013b4cc(void* arg0) __asm__("Auto_0013b4cc");
extern "C" void* Auto_0013b4cc(void* arg0) {
void* v0 = FUN_0013a8fc();
void* v1 = FUN_0013a908();
FUN_002fe954(arg0, 0x94);
*(void**)((uint8_t*)arg0 + 4) = v0;
*(void**)((uint8_t*)arg0 + 0) = v1;
void* old = *(void**)((uint8_t*)arg0 + 8);
if (old != 0) {
    void (*dtor)(void*) = (void (*)(void*))*(void**)((uint8_t*)v1 + 8);
    dtor(old);
}
void* fn = *(void**)((uint8_t*)v1 + 0);
void* res = ((void*(*)(void*))fn)(fn);
*(uint32_t*)((uint8_t*)arg0 + 0x80) = 0xFFFFFFFFu;
*(void**)((uint8_t*)arg0 + 8) = res;
*(uint32_t*)((uint8_t*)arg0 + 0x84) = 0xFFFFFFFFu;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x24) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x38) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x3c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x40) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x44) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x48) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x4c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x50) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x54) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x58) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x5c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x60) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x64) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x68) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x6c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x70) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x74) = 0;
void* check = *(void**)((uint8_t*)arg0 + 8);
if (check == 0) {
    return *(void**)(uintptr_t)0x0013B5AC;
}
return 0;
}
