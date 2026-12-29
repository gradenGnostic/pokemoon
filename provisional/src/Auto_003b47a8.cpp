// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00175df8(void* arg0);
void FUN_004786fc(void* arg0);
void FUN_003b46c4(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6);
extern "C" void Auto_003b47a8(uint32_t* arg0) __asm__("Auto_003b47a8");
extern "C" void Auto_003b47a8(uint32_t* arg0) {
uint8_t buf[0x3c] = {0};
FUN_00175df8(buf + 0x30);
*(uint32_t*)(buf + 0x10) = *(uint32_t*)(buf + 0x30);
*(uint32_t*)(buf + 0x14) = *(uint32_t*)(buf + 0x34);
FUN_004786fc(buf + 0x20);
FUN_003b46c4(buf + 0x18, *(uint32_t*)(buf + 0x20), (int32_t)*(int8_t*)(buf + 0x24), (int32_t)*(int8_t*)(buf + 0x25), (int32_t)*(int8_t*)(buf + 0x27), (int32_t)*(int8_t*)(buf + 0x28), (int32_t)*(int8_t*)(buf + 0x29));
arg0[0] = *(uint32_t*)(buf + 0x18);
arg0[1] = *(uint32_t*)(buf + 0x1c);
}
