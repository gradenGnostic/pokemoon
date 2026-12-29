// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(void*);
extern "C" uint32_t Auto_0027e3a4(uint8_t arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_0027e3a4");
extern "C" uint32_t Auto_0027e3a4(uint8_t arg0, uint8_t arg1, uint8_t arg2) {
uint8_t* tp = (uint8_t*)__builtin_thread_pointer();
uint32_t c = *(uint32_t*)(uintptr_t)0x27E3EC;
*(uint32_t*)(tp + 0x80) = c;
*(uint8_t*)(tp + 0x84) = arg0;
*(uint8_t*)(tp + 0x88) = arg1;
*(uint8_t*)(tp + 0x8c) = arg2;
void* g = *(void**)(uintptr_t)0x27E3F0;
int32_t res = svc_0x32(g);
if (res >= 0) return *(uint8_t*)(tp + 0x84);
return (uint32_t)res;
}
