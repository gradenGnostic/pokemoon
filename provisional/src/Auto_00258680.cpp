// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0025859c(void);
int32_t FUN_0025858c(void);
void* FUN_00370df0(void* arg0);
void* FUN_00258d9c(void* arg0);
void* FUN_0036e2ac(void* arg0, uint32_t arg1, void* arg2);
void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* PTR_00258724;
extern void* PTR_00258728;
extern void** PTR_0025872c;
extern void* PTR_00258730;
extern void* PTR_00258734;
extern void* PTR_00258738;
extern "C" void* Auto_00258680() __asm__("Auto_00258680");
extern "C" void* Auto_00258680() {
void* r0;
void* obj;
if (FUN_0025859c() == 0) { return PTR_00258724; }
if (FUN_0025858c() == 0) { return PTR_00258728; }
if (*PTR_0025872c != 0) { return PTR_00258730; }
r0 = FUN_00370df0(PTR_00258734);
if (r0 == 0) { *PTR_0025872c = (void*)0; return (void*)0; }
r0 = FUN_00258d9c((void*)((uint8_t*)r0 + 4));
r0 = FUN_00258d9c((void*)((uint8_t*)r0 + 0xdc));
obj = (void*)((uint8_t*)r0 - 0xe0);
*(uint32_t*)((uint8_t*)r0 + 0xdc) = 0;
*(uint32_t*)((uint8_t*)r0 + 0xe0) = 0;
*(uint32_t*)((uint8_t*)r0 + 0xe4) = 0;
FUN_0036e2ac((void*)((uint8_t*)r0 + 0xdc), 4, (void*)((uint8_t*)r0 + 0xe8));
r0 = FUN_00100050((void*)((uint8_t*)obj + 0x1d8), PTR_00258738, 0x1cc, 4);
obj = (void*)((uint8_t*)r0 - 0x1d8);
*((uint8_t*)obj + 0x908) = 0;
*((uint8_t*)obj + 0x909) = 0;
*PTR_0025872c = obj;
return (void*)0;
}
