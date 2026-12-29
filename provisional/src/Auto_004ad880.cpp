// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ea750(void*, void*, int32_t, int32_t, int32_t);
extern "C" void Auto_004ad880(int32_t arg0, void* arg1) __asm__("Auto_004ad880");
extern "C" void Auto_004ad880(int32_t arg0, void* arg1) {
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)) - 0xa4;
int32_t flag = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)) + 0x20);
if (flag == 2) {
FUN_002ea750(arg1, base + 0xe8, 0, 0, 0);
FUN_002ea750(arg1, base + 0xf8, 1, 0, 0);
} else if (flag == 3) {
FUN_002ea750(arg1, base + 0xe8, 0, 0, 0);
FUN_002ea750(arg1, base + 0xf8, 0, 0, 0);
FUN_002ea750(arg1, base + 0x108, 1, 0, 0);
}
}
