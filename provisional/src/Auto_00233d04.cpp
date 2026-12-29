// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058a6ac(void*, int32_t);
void FUN_0017b890(void*, void*);
extern "C" uint32_t* Auto_00233d04(uint32_t* arg0, int32_t arg1) __asm__("Auto_00233d04");
extern "C" uint32_t* Auto_00233d04(uint32_t* arg0, int32_t arg1) {
uint8_t* r8 = (uint8_t*)arg0;
*(uintptr_t*)(r8 + 0) = 0;
*(uintptr_t*)(r8 + 4) = 0;
*(uintptr_t*)(r8 + 8) = 0;
*(uintptr_t*)(r8 + 12) = 0;
*(uintptr_t*)(r8 + 16) = 0;
*(uintptr_t*)(r8 + 20) = 0;
FUN_0058a6ac((void*)r8, 0);
uintptr_t r0 = *(uintptr_t*)(r8 + 8);
uintptr_t r2 = r0 + 0x70;
*(uintptr_t*)(r8 + 16) = r0;
*(uintptr_t*)(r8 + 8) = r2;
*(uintptr_t*)r0 = r0;
r0 = *(uintptr_t*)(r8 + 16);
*(uintptr_t*)(r0 + 4) = r0;
uintptr_t sb = *(uintptr_t*)((uint8_t*)arg1 + 16);
uintptr_t r4 = (uintptr_t)r8;
uintptr_t r7 = *(uintptr_t*)sb;
uintptr_t r6 = *(uintptr_t*)(r8 + 16);
while (r7 != sb) {
    uintptr_t r5 = *(uintptr_t*)(r4 + 4);
    uintptr_t sl = r7 + 8;
    if (r5 != 0) {
        *(uintptr_t*)(r4 + 4) = *(uintptr_t*)r5;
        uintptr_t r0node = r5 + 8;
        if (r0node != 0) {
            FUN_0017b890((void*)r0node, (void*)sl);
        }
    } else {
        uintptr_t a = *(uintptr_t*)(r4 + 8);
        uintptr_t b = *(uintptr_t*)(r4 + 12);
        if (a == b) {
            FUN_0058a6ac((void*)r4, 0);
        }
        r5 = *(uintptr_t*)(r4 + 8);
        *(uintptr_t*)(r4 + 8) = r5 + 0x70;
        uintptr_t r0node2 = r5 + 8;
        if (r0node2 != 0) {
            FUN_0017b890((void*)r0node2, (void*)sl);
        }
    }
    *(uintptr_t*)r5 = r6;
    uintptr_t r1 = *(uintptr_t*)(r6 + 4);
    *(uintptr_t*)(r5 + 4) = r1;
    uintptr_t r0tmp = *(uintptr_t*)(r6 + 4);
    *(uintptr_t*)r0tmp = r5;
    *(uintptr_t*)(r6 + 4) = r5;
    uintptr_t cnt = *(uintptr_t*)(r4 + 20);
    *(uintptr_t*)(r4 + 20) = cnt + 1;
    r7 = *(uintptr_t*)r7;
}
return arg0;
}
