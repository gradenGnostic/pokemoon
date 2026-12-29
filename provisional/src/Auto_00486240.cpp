// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0x4892c8(void*, uint32_t);
extern "C" int32_t Auto_00486240(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00486240");
extern "C" int32_t Auto_00486240(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg2;
(void)arg3;
void* o8 = *(void**)((uint8_t*)arg0 + 8);
if (o8 != 0 && *(uint8_t*)((uint8_t*)o8 + 4) != 0) {
    void* vt = *(void**)((uint8_t*)o8 + 0);
    int32_t r = ((int32_t (*)(void*, uint32_t))(*(void**)((uint8_t*)vt + 0xc)))(o8, arg1);
    if (r != 0) return r;
}
void* o4 = *(void**)((uint8_t*)arg0 + 4);
return (int32_t)sub_0x4892c8(o4, arg1);
}
