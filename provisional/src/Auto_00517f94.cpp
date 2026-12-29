// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_00517F94;
void FUN_0051794c(uint32_t*);
void FUN_004b519c(uint32_t*);
void FUN_00517d50(uint32_t*);
void FUN_004b7e28(uint32_t*);
extern "C" uint32_t Auto_00517f94(uint32_t* arg0) __asm__("Auto_00517f94");
extern "C" uint32_t Auto_00517f94(uint32_t* arg0) {
g_00517F94 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0));
FUN_0051794c(arg0);
uint32_t base = g_00517F94;
FUN_004b519c(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base) + 4));
FUN_00517d50(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base) + 8));
FUN_004b7e28(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base) + 12));
return 0;
}
