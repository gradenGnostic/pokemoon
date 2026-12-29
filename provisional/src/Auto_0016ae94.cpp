// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* DAT_0016aec8;
int32_t svc_0x32(int32_t);
extern "C" int32_t Auto_0016ae94(int32_t* arg0, uint8_t* arg1) __asm__("Auto_0016ae94");
extern "C" int32_t Auto_0016ae94(int32_t* arg0, uint8_t* arg1) {
uint8_t* r4 = (uint8_t*)__builtin_thread_pointer() + 0x80;
*(void**)r4 = DAT_0016aec8;
int32_t r0 = svc_0x32(*arg0);
if (r0 < 0) return r0;
*arg1 = *(uint8_t*)(r4 + 8);
return *(int32_t*)(r4 + 4);
}
