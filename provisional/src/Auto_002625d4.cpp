// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002625d4(uint32_t* arg0) __asm__("Auto_002625d4");
extern "C" int32_t Auto_002625d4(uint32_t* arg0) {
void* tp = thread_pointer();
*(uint32_t*)((uintptr_t)tp + 0x80) = 0x000F0000;
void* gptr = *(void**)(uintptr_t)0x0026260C;
int32_t r0 = svc_0x32(*(uint32_t*)gptr);
if (r0 >= 0) {
  *arg0 = *(uint32_t*)((uintptr_t)tp + 0x8c);
  r0 = *(int32_t*)((uintptr_t)tp + 0x84);
}
return r0;
}
