// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00284d1c(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00284d1c");
extern "C" int32_t Auto_00284d1c(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
void* thread = get_thread_pointer();
uint32_t* r4 = (uint32_t*)((uintptr_t)thread + 0x80);
uint32_t r6 = *(uint32_t*)0x00284D78;
*r4 = r6;
*(uint32_t*)((uintptr_t)r4 + 4) = arg2;
uint32_t r1 = (uint32_t)arg4;
*(uint32_t*)((uintptr_t)r4 + 8) = r1;
*(uint32_t*)((uintptr_t)r4 + 12) = 0x20;
*(uint32_t*)((uintptr_t)r4 + 0x14) = (r1 << 14) | 2;
*(uint32_t*)((uintptr_t)r4 + 0x18) = arg3;
uint32_t r0 = *(uint32_t*)arg0;
int32_t result = svc_0x32(r0);
if (result < 0) return result;
*(uint32_t*)arg1 = *(uint32_t*)((uintptr_t)r4 + 8);
return (int32_t)*(uint32_t*)((uintptr_t)r4 + 4);
}
