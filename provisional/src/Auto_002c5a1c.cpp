// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002C5AB0;
extern uint32_t DAT_002C5AB4;
void FUN_00108b84(void* dst, const void* src, uint32_t n);
extern "C" void* Auto_002c5a1c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002c5a1c");
extern "C" void* Auto_002c5a1c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* buf = (uint8_t*)arg1;
uint8_t* result = buf;
if ((arg2 & 1u) == 0) {
    *(uint32_t*)(buf + 0) = 0;
    *(uint32_t*)(buf + 4) = DAT_002C5AB0;
    *(uint32_t*)(buf + 8) = 0;
    *(uint32_t*)(buf + 12) = DAT_002C5AB4;
    *(uint32_t*)(buf + 16) = 0;
    *(uint32_t*)(buf + 20) = 0;
    *(uint32_t*)(buf + 24) = 0x1000;
    *(uint32_t*)(buf + 28) = DAT_002C5AB4 - 0x150000;
    void* src = *(void**)(self + 8);
    uint32_t size = *(uint32_t*)(self + 12);
    FUN_00108b84(buf + 0x20, src, size);
    result = buf + 0x20 + (size & ~3u);
}
self[0x35] = 1;
self[0x36] = 1;
self[0x5f8] = 0;
self[0x5f9] = 0;
self[0x5fa] = 0;
self[0x5fb] = 0;
return result;
}
