// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00354400(void* arg0, uint16_t* arg1);
uint32_t FUN_00461340(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00354600(void* arg0, uint32_t arg1, void* arg2);
void FUN_003C1394(void* arg0);
void FUN_003C1020(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4);
void FUN_003C234C(void* arg0, void* arg1, void* arg2);
void FUN_00354704(void* arg0);
extern "C" void Auto_00455568(uint8_t* arg0, uint16_t* arg1, uint32_t arg2) __asm__("Auto_00455568");
extern "C" void Auto_00455568(uint8_t* arg0, uint16_t* arg1, uint32_t arg2) {
uint8_t* r5v;
uint32_t tmp[4];
r5v = *(uint8_t**)(*(uint8_t**)(arg0 + 0xa8) + 0x30);
FUN_00354400(arg0 + 0xc8, arg1);
FUN_00354600(&tmp[2], FUN_00461340(r5v, 0x2b, arg2), *(void**)(*(uint8_t**)(*(uint8_t**)(arg0 + 0xa8) + 8) + 8));
FUN_003C1394(r5v + 0x34);
FUN_003C1020(r5v + 0x34, 0, arg0 + 0xc8, 0, 0);
FUN_003C234C(r5v + 0x34, arg0 + 0xd8, &tmp[2]);
FUN_00354704(&tmp[2]);
}
