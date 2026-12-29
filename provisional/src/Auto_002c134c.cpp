// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002ba214(void*, uint32_t);
extern "C" void Auto_002c134c(int32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002c134c");
extern "C" void Auto_002c134c(int32_t arg0, uint32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)(uintptr_t)arg0;
uint32_t cbp = *(uint32_t*)(self + 0x88);
if (cbp != 0) {
    uint8_t* p = (uint8_t*)(uintptr_t)arg2;
    uint8_t buf[0x10];
    *(void**)(buf + 0) = (void*)(self + 0xD0);
    *(uint32_t*)(buf + 4) = *(uint32_t*)0x002C13B8;
    uint32_t r = FUN_002ba214((void*)p, 0);
    *(uint32_t*)(buf + 8) = r;
    buf[0xC] = *(uint8_t*)(p + 0x24);
    typedef void (*cb_t)(uint32_t, void*, uint32_t);
    ((cb_t)(uintptr_t)cbp)((uint32_t)arg1, buf, *(uint32_t*)(self + 0x8C));
    *(uint8_t*)(p + 0x24) = buf[0xC];
}
}
