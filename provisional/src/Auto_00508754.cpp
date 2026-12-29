// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00214278(void*);
extern void* FUN_001b0bc0(void*, uint32_t);
extern void FUN_002140fc(void*, void*);
extern void* FUN_00190d98(int32_t);
extern void* FUN_00190d9c(uint32_t);
extern void FUN_00100050(void*, uint32_t, uint32_t, uint32_t);
extern void* DAT_00508888;
extern uint32_t DAT_0050888c;
extern uint32_t DAT_00508890;
extern void* DAT_00508894;
extern uint32_t DAT_00508898[];
extern uint32_t DAT_0050889c;
extern uint32_t DAT_005088a0;
extern "C" void* Auto_00508754() __asm__("Auto_00508754");
extern "C" void* Auto_00508754() {
uint8_t* r0 = (uint8_t*)FUN_00214278(DAT_00508888);
*(uint32_t*)r0 = DAT_0050888c;
r0 += 0xC;
r0 = (uint8_t*)FUN_001b0bc0(r0, 1);
uint32_t r5 = DAT_00508890;
*(uint32_t*)r0 = r5;
r0 += 0x14;
r0 = (uint8_t*)FUN_001b0bc0(r0, 1);
*(uint32_t*)r0 = r5;
uint32_t t = *(uint32_t*)(r0 + 4);
uint8_t* r4 = r0 - 0x20;
*(uint32_t*)(r0 - 0x10) = t;
*(uint8_t*)(r0 - 0x0C) = *(uint8_t*)(r0 + 8);
*(uint32_t*)(r0 - 8) = *(uint32_t*)(r0 + 0x0C);
*(uint8_t*)(r0 - 4) = *(uint8_t*)(r0 + 0x10);
*(uint32_t*)(r4 + 8) = 0;
FUN_002140fc(DAT_00508894, r4);
uint32_t r6 = DAT_00508898[0];
if (r6 > 1) {
    if (r6 == 0xFFFFFFFFu) {
        void* p = FUN_00190d98(-12);
        if (p != 0) {
            uint8_t* q = (uint8_t*)p + 8;
            uint32_t* hdr = (uint32_t*)(q - 8);
            hdr[0] = 0x14;
            hdr[1] = r6;
            FUN_00100050(q, DAT_0050889c, 0x14, r6);
        }
    }
    uint32_t count = DAT_00508898[0];
    uint8_t* buf = (uint8_t*)FUN_00190d9c(count * 20u);
    *(uint8_t**)(r4 + 8) = buf;
    uint32_t count2 = DAT_00508898[0];
    if (count2 != 0) {
        uint32_t r2v = DAT_005088a0;
        for (uint32_t i = 0; i < count2; i++) {
            uint8_t* entry = buf + i * 20u;
            if (entry != 0) {
                *(uint32_t*)(entry + 0) = r2v;
                *(uint32_t*)(entry + 4) = *(uint32_t*)(r4 + 0x24);
                *(uint8_t*)(entry + 8) = *(uint8_t*)(r4 + 0x28);
                *(uint32_t*)(entry + 0x0C) = *(uint32_t*)(r4 + 0x2C);
                *(uint8_t*)(entry + 0x10) = *(uint8_t*)(r4 + 0x30);
                *(uint32_t*)(entry + 0) = r5;
            }
        }
    }
}
return r4;
}
