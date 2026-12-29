// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a24cc(void* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_004a24cc");
extern "C" uint32_t Auto_004a24cc(void* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
*arg2 = 0;
uintptr_t cur = (uintptr_t)*(uint32_t*)(p + 4);
uintptr_t sent = (uintptr_t)p + 8;
uintptr_t cand = sent;
if (cur != sent) {
    do {
        uint32_t key = *(uint32_t*)((uint8_t*)cur + 0x10);
        if (key < arg1) {
            cur = (uintptr_t)*(uint32_t*)((uint8_t*)cur + 4);
        } else {
            cand = cur;
            cur = (uintptr_t)*(uint32_t*)((uint8_t*)cur);
        }
    } while (cur != sent);
}
if (cand != sent) {
    uint32_t ckey = *(uint32_t*)((uint8_t*)cand + 0x10);
    if (ckey > arg1) cand = sent;
}
if (cand == sent) return 0x51;
uint32_t fn = *(uint32_t*)((uint8_t*)cand + 0x18);
uint32_t result = ((uint32_t(*)(void*, uint32_t))(uintptr_t)fn)((void*)(uintptr_t)*(uint32_t*)p, arg3);
*arg2 = (int32_t)result;
if (result != 0) return 0;
return 0x44;
}
