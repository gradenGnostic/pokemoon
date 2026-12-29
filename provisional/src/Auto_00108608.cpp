// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* DAT_00108698;
uint32_t* DAT_0010869c;
uint8_t* DAT_001086a0;
int32_t svc_0x18(uint32_t);
int32_t svc_0x24(uint32_t, uint32_t, uint32_t, uint32_t);
void svc_0x23(uint32_t);
void FUN_00108d58(int32_t);
void FUN_00107750(int32_t);
extern "C" void Auto_00108608() __asm__("Auto_00108608");
extern "C" void Auto_00108608() {
uint8_t* p0 = DAT_00108698;
*p0 = 1;
uint32_t* arr = DAT_0010869c;
int32_t r0 = svc_0x18(arr[0]);
uint32_t r1 = (r0 < 0) ? 1u : 0u;
if (r0 < 0) FUN_00107750(r0);
uint8_t* base = DAT_001086a0;
uint32_t r2 = 0xFFFFFFFFu;
uint32_t r6 = 0;
uint32_t r3 = r2;
int32_t r0b = svc_0x24(*(uint32_t*)base, r1, r2, r3);
if (r0b < 0) FUN_00107750(r0b);
base[4] = 1;
FUN_00108d58((int32_t)(uintptr_t)base);
r0 = *(uint32_t*)base;
if (r0 != 0) {
svc_0x23(r0);
*(uint32_t*)base = 0;
}
uint32_t i = 0;
do {
uint32_t* slot = arr + i;
r0 = *slot;
if (r0 != 0) {
svc_0x23(r0);
*slot = 0;
}
++i;
} while (i < 3);
}
