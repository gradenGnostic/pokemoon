// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00409600(void*);
void FUN_00263a38(void);
void FUN_003576f8(void);
int32_t FUN_003f6f5c(void);
int32_t FUN_00268080(void);
void FUN_00357cd8(uint32_t);
extern "C" int32_t Auto_00409f7c(void* arg0, int32_t arg1) __asm__("Auto_00409f7c");
extern "C" int32_t Auto_00409f7c(void* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
int32_t result = 0;
if (*(uint8_t*)(p + 8) == 0) {
    return result;
}
FUN_00409600(arg0);
if (arg1 != 0) {
    FUN_00263a38();
}
FUN_003576f8();
result = FUN_003f6f5c();
if (result != 0) {
    return result;
}
result = FUN_00268080();
if (result != 0) {
    return result;
}
{
    uint32_t v1c = *(uint32_t*)(p + 0x1c);
    uint32_t v18 = *(uint32_t*)(p + 0x18);
    if (v1c == 0 && v18 == 0) {
        uint8_t v454 = *(uint8_t*)(p + 0x454);
        uint32_t v24 = *(uint32_t*)(p + 0x24);
        uint32_t v28 = *(uint32_t*)(p + 0x28);
        if (v454 == 0 && v24 == 0 && v28 == 0) {
            uint32_t v45c = *(uint32_t*)(p + 0x45c);
            if (v45c != 0) {
                FUN_00357cd8(v45c);
                *(uint32_t*)(p + 0x45c) = 0;
            }
            {
                uint32_t v460 = *(uint32_t*)(p + 0x460);
                if (v460 != 0) {
                    FUN_00357cd8(v460);
                    *(uint32_t*)(p + 0x460) = 0;
                }
            }
            *(uint32_t*)(p + 4) = 0;
        }
    }
}
*(uint8_t*)(p + 8) = 0;
*(uint32_t*)(p + 0x4a4) = 0;
*(uint32_t*)(p + 0x4a8) = 0;
*(uint32_t*)(p + 0x4ac) = 0;
*(uint32_t*)(p + 0x4b0) = 0;
*(uint32_t*)(p + 0x4b4) = 0;
*(uint32_t*)(p + 0x4b8) = 0;
*(uint32_t*)(p + 0x4bc) = 0;
*(uint32_t*)(p + 0x4c0) = 0;
*(uint32_t*)(p + 0x4c4) = 0;
*(uint32_t*)(p + 0x4c8) = 0;
*(uint32_t*)(p + 0x4cc) = 0;
*(uint32_t*)(p + 0x4d0) = 0;
*(uint32_t*)(p + 0x4d4) = 0;
*(uint32_t*)(p + 0x4d8) = 0;
*(uint32_t*)(p + 0x4dc) = 0;
*(uint32_t*)(p + 0x4e0) = 0;
return result;
}
