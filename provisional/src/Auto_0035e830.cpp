// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* g_0035e860;
extern "C" void func_00175df8(void*);
extern "C" void Auto_0035e830() __asm__("Auto_0035e830");
extern "C" void Auto_0035e830() {
uint32_t buf[3];
func_00175df8(buf);
uint8_t* g = (uint8_t*)g_0035e860;
*(uint32_t*)(g + 8) = buf[0];
*(uint32_t*)(g + 12) = buf[1];
*g = 1;
}
