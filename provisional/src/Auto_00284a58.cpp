// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00284a58(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8) __asm__("Auto_00284a58");
extern "C" int32_t Auto_00284a58(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, int32_t arg8) {
void* thread = get_thread_pointer();
uint32_t* r4 = (uint32_t*)((uintptr_t)thread + 0x80);
uint32_t sb = *(uint32_t*)0x00284ACC;
*r4 = sb;
*(uint32_t*)((uintptr_t)r4 + 4) = arg2;
uint32_t r1 = (uint32_t)arg4;
uint32_t r5 = (uint32_t)arg5;
uint32_t r7 = (uint32_t)arg6;
uint32_t r8 = (uint32_t)arg7;
uint32_t ip = (uint32_t)arg8;
*(uint32_t*)((uintptr_t)r4 + 0x18) = 0x20;
*(uint32_t*)((uintptr_t)r4 + 8) = r1;
*(uint32_t*)((uintptr_t)r4 + 12) = r5;
*(uint32_t*)((uintptr_t)r4 + 16) = r8;
*(uint32_t*)((uintptr_t)r4 + 20) = ip;
uint32_t r2 = (0x3000 | (r1 << 14)) | 2;
*(uint32_t*)((uintptr_t)r4 + 0x20) = r2;
*(uint32_t*)((uintptr_t)r4 + 0x24) = arg3;
r2 = (0x3400 | (ip << 14)) | 2;
*(uint32_t*)((uintptr_t)r4 + 0x28) = r2;
*(uint32_t*)((uintptr_t)r4 + 0x2C) = r7;
uint32_t r0 = *(uint32_t*)arg0;
int32_t result = svc_0x32(r0);
if (result < 0) return result;
*(uint32_t*)arg1 = *(uint32_t*)((uintptr_t)r4 + 8);
return (int32_t)*(uint32_t*)((uintptr_t)r4 + 4);
}
