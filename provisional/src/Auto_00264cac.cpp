// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00264cac(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint32_t* arg4, uint8_t* arg5) __asm__("Auto_00264cac");
extern "C" int32_t Auto_00264cac(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t* arg3, uint32_t* arg4, uint8_t* arg5) {
uint8_t* r5 = arg3;
uint32_t* r6 = arg4;
uint8_t* r7 = arg5;
uint8_t* r4 = get_thread_pointer();
r4 += 0x80;
*(uint32_t*)(uintptr_t)r4 = *(const uint32_t*)(uintptr_t)0x00264D08;
*(uint32_t*)(uintptr_t)(r4 + 4) = (uint32_t)arg2;
*(uint32_t*)(uintptr_t)(r4 + 8) = (0xau | ((uint32_t)arg2 << 4));
*(uint32_t*)(uintptr_t)(r4 + 12) = (uint32_t)arg1;
uint32_t r0in = *(uint32_t*)(uintptr_t)arg0;
int32_t r0ret = svc_0x32(r0in);
if (((uint32_t)r0ret & 0x80000000u) != 0) return r0ret;
*r5 = *(uint8_t*)(uintptr_t)(r4 + 8);
*r6 = *(uint32_t*)(uintptr_t)(r4 + 12);
*r7 = *(uint8_t*)(uintptr_t)(r4 + 16);
return *(int32_t*)(uintptr_t)(r4 + 4);
}
