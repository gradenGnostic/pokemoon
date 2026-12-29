// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* thread_pointer();
extern uint32_t* const GLOBAL_00106900;
extern const uint32_t CONST_00106900;
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00106900(uint32_t arg0) __asm__("Auto_00106900");
extern "C" uint32_t Auto_00106900(uint32_t arg0) {
void* tp = thread_pointer();
volatile uint32_t* p = reinterpret_cast<volatile uint32_t*>(static_cast<uint8_t*>(tp) + 0x80);
*p = CONST_00106900;
*(p + 1) = arg0;
uint32_t handle = *GLOBAL_00106900;
int32_t rc = (int32_t)svc_0x32(handle);
if (rc >= 0) {
    return *(p + 1);
}
return (uint32_t)rc;
}
