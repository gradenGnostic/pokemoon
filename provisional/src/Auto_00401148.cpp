// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0358090(void*);
extern "C" void* Auto_00401148(void* arg0, int32_t arg1) __asm__("Auto_00401148");
extern "C" void* Auto_00401148(void* arg0, int32_t arg1) {
*(void**)arg0 = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x004011A8;
FUN_0358090(*(void**)((const uint8_t*)arg0 + 0xC));
FUN_0358090(*(void**)((const uint8_t*)arg0 + 0x10));
FUN_0358090(*(void**)((const uint8_t*)arg0 + 0x28));
FUN_0358090(*(void**)((const uint8_t*)arg0 + 0x24));
*(void**)arg0 = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x004011AC;
void* p = *(void**)((const uint8_t*)arg0 + 0x8);
if (p != 0) {
    void* vt = *(void**)p;
    void (*fn)(void*) = (void (*)(void*))(*(void**)((const uint8_t*)vt + 0x4));
    fn(p);
    *(void**)((uint8_t*)arg0 + 0x8) = 0;
}
return arg0;
}
