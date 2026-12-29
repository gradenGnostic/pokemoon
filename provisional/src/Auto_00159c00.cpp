// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001551dc(uint32_t arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00354600(void* arg0, void* arg1, void* arg2);
void FUN_0031ef08(void* arg0, uint32_t arg1);
extern "C" void Auto_00159c00(void* arg0) __asm__("Auto_00159c00");
extern "C" void Auto_00159c00(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base1000 = self + 0x1000;
base1000[0x2D8] = (self[0x470] == 0) ? 1 : 0;
uint8_t* entry = self + 0x11AC;
uint8_t* r4 = *(uint8_t**)(self + 0x35C);
entry[0] = (uint8_t)(self[0x471] + 1);
entry[1] = (uint8_t)(*(uint16_t*)(r4 + 0x0A));
entry[0x28] = (uint8_t)FUN_001551dc(1);
void* v310 = *(void**)(base1000 + 0x310);
void* r0 = FUN_00105500(0x10, v310);
if (r0 != 0) {
    r0 = FUN_00354600(r0, *(void**)(r4 + 0x20), v310);
}
*(void**)(entry + 0x30) = r0;
*(uint32_t*)(entry + 0x2C) = (uint32_t)self[0x475];
uint8_t* sb = self + 0x47C;
uint8_t* slot = entry + 0x34;
*(uint16_t*)(slot + 0x0C) = *(uint16_t*)(sb + 0x38);
*(uint16_t*)(slot + 0x0E) = *(uint16_t*)(sb + 0x08);
FUN_0031ef08(*(void**)(self + 0xF4), 0);
}
