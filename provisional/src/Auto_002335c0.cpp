// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00233728;
extern void* PTR_0023372c;
extern void* PTR_00233730;
void FUN_001824ac(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
uint8_t* FUN_00245a60(void);
void FUN_001c03f4(void* arg0);
extern "C" uint8_t* Auto_002335c0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002335c0");
extern "C" uint8_t* Auto_002335c0(uint8_t* arg0, uint8_t* arg1) {
using VFn = void (*)(void*);
void* sl = PTR_00233728;
((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 8))(sl);
uint8_t* r4 = *(uint8_t**)(arg0 + 4);
int8_t r8 = *(int8_t*)(arg0 + 0xc);
if (r4 != 0) {
    if (r8 != 0) {
        uint16_t v16 = *(uint16_t*)(r4 + 0x16);
        *(uint16_t*)(r4 + 0x16) = (uint16_t)(v16 - 1);
    }
    uint16_t v14 = *(uint16_t*)(r4 + 0x14);
    if (v14 != 1) {
        *(uint16_t*)(r4 + 0x14) = (uint16_t)(v14 - 1);
    } else {
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 0xc))(sl);
        uint8_t* sb = FUN_00245a60() + 0x50;
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sb) + 8))(sb);
        int32_t becameZero = 0;
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 8))(sl);
        uint16_t cur = *(uint16_t*)(r4 + 0x14);
        cur = (uint16_t)(cur - 1);
        *(uint16_t*)(r4 + 0x14) = cur;
        if (cur == 0) {
            becameZero = 1;
        }
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 0xc))(sl);
        if (becameZero != 0) {
            FUN_001c03f4(r4);
        }
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sb) + 0xc))(sb);
        ((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 8))(sl);
    }
    *(uint8_t**)(arg0 + 4) = 0;
}
if (arg1 != 0) {
    uint32_t v = *(uint32_t*)(arg1 + 0x58);
    if ((v & 0x003FFFFFu) != 0) {
        *(uint32_t*)(arg0 + 8) = v;
    } else {
        FUN_001824ac(PTR_00233730, 0xd3u, PTR_0023372c, 0u);
        *(uint32_t*)(arg0 + 8) = 0;
    }
    *(uint8_t**)(arg0 + 4) = arg1;
    if (r8 != 0) {
        uint16_t h16 = *(uint16_t*)(arg1 + 0x16);
        *(uint16_t*)(arg1 + 0x16) = (uint16_t)(h16 + 1);
    }
    uint16_t h14 = *(uint16_t*)(arg1 + 0x14);
    *(uint16_t*)(arg1 + 0x14) = (uint16_t)(h14 + 1);
}
((VFn)*(uintptr_t*)((uint8_t*)(*(uintptr_t*)sl) + 0xc))(sl);
return arg0;
}
