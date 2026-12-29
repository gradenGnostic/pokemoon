// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_004072d4(uint8_t*, uint8_t*, uint32_t, uint8_t);
int32_t f_00407180(uint8_t*, uint32_t*, uint8_t*, uint32_t, uint8_t*, uint32_t);
uint32_t f_00407a9c(uint8_t*);
extern "C" void Auto_004635e4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_004635e4");
extern "C" void Auto_004635e4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* base = arg0;
uint8_t* p428 = base + 0x428;
uint8_t* p832 = base + 0x832;
uint8_t* pC32 = base + 0xC32;
if (*(uint32_t*)(p428) != 0) {
*(uint32_t*)(base + 0x42C) = *(uint32_t*)(p428);
*(base + 0x431) = *(base + 0x430);
for (uint32_t i = 0; i < 0x400; i++) p832[i] = *(base + 0x432 + i);
*(uint32_t*)(p428) = 0;
*(base + 0x430) = 0;
}
if (*(uint32_t*)(base + 0x42C) != 0) {
if (f_004072d4(base + 8, p832, *(uint32_t*)(base + 0x42C), *(base + 0x431)) != 0) {
*(uint32_t*)(base + 0x42C) = 0;
*(base + 0x431) = 0;
}
}
for (;;) {
uint32_t outLen = 0;
uint8_t outFlag = 0;
if (f_00407180(base + 8, &outLen, pC32, 0x400, &outFlag, 0) == 0) return;
if (f_00407a9c(base + 8) == outLen) continue;
{
uint8_t* obj = *(uint8_t**)(base + 4);
void (*fn)(uint8_t*, uint8_t*, uint32_t) = *(void (**)(uint8_t*, uint8_t*, uint32_t))(*(uint8_t**)obj);
fn(obj, pC32, (uint32_t)outFlag);
}
}
}
