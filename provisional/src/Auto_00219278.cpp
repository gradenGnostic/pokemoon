// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00592ee0(void* arg0, void* arg1, void* arg2);
extern void FUN_0058dda4(void* arg0, void* arg1, void* arg2);
extern void FUN_00216d94(void* arg0, void* arg1);
extern uint32_t FUN_00209560(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint32_t arg5);
extern void FUN_005930c8(void* arg0);
extern void FUN_0058dfb8(void* arg0);
extern "C" uint32_t Auto_00219278(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00219278");
extern "C" uint32_t Auto_00219278(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
void* v1[3] = {0, 0, 0};
void* v2[3] = {0, 0, 0};
uint8_t* cur = *(uint8_t**)((uint8_t*)arg2);
uint8_t* endIt = *(uint8_t**)((uint8_t*)arg2 + 4);
while (cur != endIt) {
    uint8_t* v1e = (uint8_t*)v1[1];
    uint8_t* v1c = (uint8_t*)v1[2];
    if (v1e == v1c) {
        FUN_00592ee0((void*)v1, (void*)v1e, (void*)cur);
    } else {
        v1[1] = (void*)(v1e + 8);
        if (v1e != 0) {
            for (uint32_t i = 0; i < 8; ++i) {
                v1e[i] = cur[i];
            }
        }
    }
    uint8_t* v2e = (uint8_t*)v2[1];
    uint8_t* v2c = (uint8_t*)v2[2];
    if (v2c == v2e) {
        FUN_0058dda4((void*)v2, (void*)v2e, (void*)(cur + 8));
    } else {
        v2[1] = (void*)(v2e + 0x9c);
        if (v2e != 0) {
            FUN_00216d94((void*)v2e, (void*)(cur + 8));
        }
    }
    cur = cur + 0xa8;
}
uint32_t p4 = arg3;
uint32_t result = FUN_00209560((void*)((uint8_t*)arg0 + 0x18), arg1, (void*)v1, (void*)v2, (void*)&p4, arg4);
FUN_005930c8((void*)v1);
FUN_0058dfb8((void*)v2);
return result;
}
