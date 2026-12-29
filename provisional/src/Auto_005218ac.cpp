// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b6060(float);
extern "C" float Auto_005218ac(uint32_t arg0, int32_t arg1) __asm__("Auto_005218ac");
extern "C" float Auto_005218ac(uint32_t arg0, int32_t arg1) {
float x = *reinterpret_cast<float*>(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1) + 4)); return x - FUN_004b6060(x);
}
