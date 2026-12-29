// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
uint32_t svc(uint32_t, uint32_t);
extern "C" uint32_t Auto_00178840() __asm__("Auto_00178840");
extern "C" uint32_t Auto_00178840() {
void* tls = get_thread_pointer();
*(uint32_t*)((uint8_t*)tls + 0x80) = 0x00130000;
uint32_t global_ptr = *(const uint32_t*)0x0017886C;
uint32_t arg = *(const uint32_t*)reinterpret_cast<const void*>(global_ptr);
uint32_t res = svc(0x32, arg);
if ((int32_t)res < 0) return res;
return *(const uint32_t*)((const uint8_t*)tls + 0x84);
}
