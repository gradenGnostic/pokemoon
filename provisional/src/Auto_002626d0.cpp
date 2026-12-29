// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002626d0(uint16_t arg0) __asm__("Auto_002626d0");
extern "C" uint32_t Auto_002626d0(uint16_t arg0) {
void* tp = thread_pointer();
*(uint32_t*)((uintptr_t)tp + 0x80) = *(uint32_t*)(uintptr_t)0x00262704;
*(uint16_t*)((uintptr_t)tp + 0x84) = arg0;
void* gptr = *(void**)(uintptr_t)0x00262708;
int32_t r0 = svc_0x32(*(uint32_t*)gptr);
if (r0 >= 0) r0 = *(int32_t*)((uintptr_t)tp + 0x84);
return (uint32_t)r0;
}
