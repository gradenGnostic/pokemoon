// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_00489ea4(void* arg0, int32_t arg1) __asm__("Auto_00489ea4");
extern "C" float Auto_00489ea4(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
return *(float*)(base + (arg1 * 4) + 0x38);
}
