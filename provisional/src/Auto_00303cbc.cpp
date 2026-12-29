// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00301a20(void*);
uint32_t FUN_001049c8(void*,uint32_t);
void FUN_002ebfec(void*,uint32_t,uint32_t);
uint32_t FUN_002edfd4(void*);
extern "C" uint32_t Auto_00303cbc(int32_t arg0) __asm__("Auto_00303cbc");
extern "C" uint32_t Auto_00303cbc(int32_t arg0) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0;
if (o[0xcd]) {
    uint32_t r5 = FUN_00301a20(o);
    uint32_t r0v = 0;
    if (o[0xd9] && !o[0xce]) {
        void* p3c = *(void**)(o + 0x3c);
        r0v = FUN_001049c8(p3c, 0);
    }
    void* p78 = *(void**)(o + 0x78);
    FUN_002ebfec(p78, r0v, r5);
}
void* p78 = *(void**)(o + 0x78);
uint32_t st = FUN_002edfd4(p78);
switch (st) {
case 1: return 1;
case 2: return 2;
case 3: return 3;
default: return 0;
}
}
