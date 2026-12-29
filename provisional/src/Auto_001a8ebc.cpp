// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017a570(uint32_t arg0);
void* FUN_002389c4(void* arg0);
void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void* Auto_001a8ebc(void* arg0, const void* arg1, const uint32_t* arg2, const uint32_t* arg3, const void* arg4, const void* arg5, const void* arg6) __asm__("Auto_001a8ebc");
extern "C" void* Auto_001a8ebc(void* arg0, const void* arg1, const uint32_t* arg2, const uint32_t* arg3, const void* arg4, const void* arg5, const void* arg6) {
void* obj = FUN_0017a570(0x40u);
void* r5;
if (obj == 0) {
    r5 = 0;
} else {
    r5 = FUN_002389c4(obj);
}
uint8_t b0 = 0;
uint8_t b13 = 0x13;
FUN_002343fc(r5, &b0, 1u);
FUN_002343fc(r5, &b13, 1u);
FUN_002343fc(r5, arg1, 2u);
uint32_t tmp = *arg2;
FUN_002343fc(r5, &tmp, 4u);
tmp = *arg3;
FUN_002343fc(r5, &tmp, 4u);
FUN_002343fc(r5, arg4, 1u);
const uint8_t* p5 = (const uint8_t*)arg5;
tmp = *(const uint32_t*)(p5 + 0x10);
FUN_002343fc(r5, &tmp, 4u);
uint32_t base32 = *(const uint32_t*)(p5 + 0x18);
uint32_t off = *(const uint32_t*)(p5 + 0x0c);
uint32_t len = *(const uint32_t*)(p5 + 0x10);
FUN_002343fc(r5, (const uint8_t*)(uintptr_t)base32 + off, len);
const uint8_t* p6 = (const uint8_t*)arg6;
tmp = *(const uint32_t*)(p6 + 0x14);
FUN_002343fc(r5, &tmp, 4u);
const uint8_t* head = (const uint8_t*)(uintptr_t)*(const uint32_t*)(p6 + 0x10);
const uint8_t* cur = (const uint8_t*)(uintptr_t)*(const uint32_t*)head;
while (cur != head) {
    uint32_t val = *(const uint32_t*)(cur + 8);
    FUN_002343fc(r5, &val, 4u);
    cur = (const uint8_t*)(uintptr_t)*(const uint32_t*)cur;
}
uint32_t w = *arg2;
((uint8_t*)r5)[0x39] = (100u > (w >> 22)) ? (uint8_t)1u : (uint8_t)2u;
return r5;
}
