// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b918(void* arg0);
void FUN_0017ab98(void* arg0, int32_t arg1);
void FUN_0017b020(void* arg0);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00234b20(void* arg0);
void FUN_00234408(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_001823e0(void* arg0);
void FUN_001791f4(void* arg0, void* arg1);
void FUN_0017933c(void* arg0);
void FUN_0017b9dc(void* arg0);
extern void* DAT_001dbd68;
extern uint8_t* PTR_DAT_001dbd6c;
extern "C" void Auto_001dbc0c(void* arg0, int32_t arg1) __asm__("Auto_001dbc0c");
extern "C" void Auto_001dbc0c(void* arg0, int32_t arg1) {
uint8_t buf[0xB4];
uint8_t* local10 = buf + 0x10;
uint8_t* local80 = buf + 0x80;
uint8_t* localA0 = buf + 0xA0;
FUN_0017b918(local10);
FUN_0017ab98(local10, arg1);
if (local10[0x64] == 0) {
    FUN_0017b020(local10);
}
local10[0x08] = 3;
*(void**)local80 = DAT_001dbd68;
local10[0x65] = 0;
void* allocated = FUN_00190d9c(0x20u);
if (allocated != 0) {
    FUN_00234b20(allocated);
}
*(void**)(local80 + 0x0C) = 0;
{
    uint8_t local78 = 0;
    *(void**)(local80 + 0x08) = allocated;
    local80[0x04] = 0;
    FUN_00234408(allocated, &local78, 1u, 0xFFFFFFFFu);
}
FUN_00234408(*(void**)(local80 + 0x08), (uint8_t*)arg0 + 0x14, 4u, 0xFFFFFFFFu);
FUN_001823e0(localA0);
FUN_001791f4(local80, localA0);
{
    uint8_t* sb = PTR_DAT_001dbd6c;
    void* r5obj = *(void**)(local80 + 0x08);
    uint32_t count = *(uint32_t*)(sb + 0x114);
    uint32_t i = 0;
    while (i < count) {
        uint8_t* obj18 = *(uint8_t**)((uint8_t*)arg0 + 0x18);
        if (obj18 != 0) {
            void** vtbl = *(void***)obj18;
            void (*fn)(void*, void*, uint32_t, uint32_t, uint32_t) = (void (*)(void*, void*, uint32_t, uint32_t, uint32_t))vtbl[3];
            uint32_t r5_c = *(uint32_t*)((uint8_t*)r5obj + 0x0C);
            uint32_t r5_18 = *(uint32_t*)((uint8_t*)r5obj + 0x18);
            uint32_t r5_10 = *(uint32_t*)((uint8_t*)r5obj + 0x10);
            fn(obj18, local10, r5_18 + r5_c, r5_10, 0u);
        } else {
            uint8_t* r7 = *(uint8_t**)((uint8_t*)arg0 + 0x10);
            if (r7 != 0) {
                if (local10[0x64] == 0) {
                    FUN_0017b020(local10);
                }
                {
                    void** vtbl7 = *(void***)r7;
                    void (*fn7)(void*, void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t) = (void (*)(void*, void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t))vtbl7[6];
                    uint32_t local14 = *(uint32_t*)(local10 + 0x04);
                    uint8_t b4 = r7[4];
                    uint8_t bc = r7[0x0C];
                    fn7(buf + 0xA8, r7, local14, (uint32_t)b4, (uint32_t)bc, r5obj, 0u, 0u);
                }
            }
        }
        count = *(uint32_t*)(sb + 0x114);
        i = i + 1;
    }
}
FUN_0017933c(local80);
FUN_0017b9dc(local10);
}
