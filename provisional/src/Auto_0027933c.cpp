// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027933c(uint32_t* arg0) __asm__("Auto_0027933c");
extern "C" uint32_t Auto_0027933c(uint32_t* arg0) {
void* tp = __builtin_thread_pointer();
*(uint32_t*)((uint8_t*)tp + 0x80) = 0x00140000;
int32_t result = svc_0x32(*arg0);
if (result >= 0) return *(uint32_t*)((uint8_t*)tp + 0x84);
return (uint32_t)result;
}
