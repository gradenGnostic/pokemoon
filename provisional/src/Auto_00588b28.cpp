// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_1BB798(uint32_t arg0);
void sub_1824AC(const void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3);
extern const uint8_t unk_00588B98[];
extern const uint8_t unk_00588B9C[];
extern const uint8_t unk_00588BA0[];
extern "C" uint32_t Auto_00588b28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00588b28");
extern "C" uint32_t Auto_00588b28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (p == 0) {
    sub_1824AC((const void*)unk_00588B9C, 0xDCu, (const void*)unk_00588BA0, 0u);
    return 0u;
}
void* obj = sub_1BB798(*(uint32_t*)(p + 0x58) >> 22);
uint8_t* vt = *(uint8_t**)obj;
uint32_t (*fn)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(*(void**)(vt + 0x40));
if (fn(obj, 1u) != 0u) {
    return 1u;
}
sub_1824AC((const void*)unk_00588B9C, 0xE3u, (const void*)unk_00588B98, 0u);
return 0u;
}
