// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(void);
uint32_t FUN_0013bec4(void*, void*, uint32_t, void*);
extern "C" void* memcpy(void*, const void*, uint32_t);
extern "C" uint32_t Auto_00139fec(uint32_t arg0, uint32_t* arg1) __asm__("Auto_00139fec");
extern "C" uint32_t Auto_00139fec(uint32_t arg0, uint32_t* arg1) {
FUN_00148b68();
uintptr_t base = *(const uintptr_t*)(uintptr_t)0x0013A058u;
uint32_t rc = FUN_0013bec4(reinterpret_cast<void*>(base + 0x54), reinterpret_cast<void*>(base + 0x48), arg0, arg1);
if (rc == 0) return 0;
uintptr_t obj = *(const uintptr_t*)(base + 0x48);
double d0, d2, d1;
memcpy(&d0, reinterpret_cast<const void*>(obj + 0x38), 8);
memcpy(&d2, reinterpret_cast<const void*>(obj + 0x58), 8);
memcpy(&d1, reinterpret_cast<const void*>(obj + 0x18), 8);
if (!(d0 > d2)) d0 = d2;
if (d1 > d0) d0 = d1;
uintptr_t fptr = *(const uintptr_t*)(uintptr_t)0x0013A05Cu;
float s0 = (float)d0;
memcpy(reinterpret_cast<void*>(fptr + 8), &s0, 4);
return 1;
}
