// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027c8cc() __asm__("Auto_0027c8cc");
extern "C" uint32_t Auto_0027c8cc() {
uint8_t* tp = get_thread_pointer();
*(uint32_t*)(tp + 0x80) = 0x002b0000u;
uint32_t handle = *(uint32_t*)(*(uint32_t*)0x0027c8f8);
int32_t result = svc_0x32(handle);
if (result >= 0) return *(uint32_t*)(tp + 0x84);
return (uint32_t)result;
}
