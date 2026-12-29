// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002664e4(void* arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_002664e4");
extern "C" int32_t Auto_002664e4(void* arg0, uint32_t* arg1, uint8_t arg2) {
void* tp = thread_pointer();
*(uint32_t*)((uintptr_t)tp + 0x80) = *(uint32_t*)(uintptr_t)0x00266524;
*(uint8_t*)((uintptr_t)tp + 0x84) = arg2;
int32_t r0 = svc_0x32(*(uint32_t*)arg0);
if (r0 >= 0) {
  *arg1 = *(uint32_t*)((uintptr_t)tp + 0x88);
  r0 = *(int32_t*)((uintptr_t)tp + 0x84);
}
return r0;
}
