// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0016a98c(void*, uint32_t);
uint32_t FUN_001697c8(void*, uint32_t, uint32_t, uint32_t);
extern void* DAT_00166ff4;
extern void* DAT_00166ff8;
extern "C" void* Auto_00166f80(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00166f80");
extern "C" void* Auto_00166f80(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
void* gptr = DAT_00166ff4;
void* g8 = *(void**)((uint8_t*)gptr + 8);
if (g8) return DAT_00166ff8;
uint32_t local;
void* p = FUN_0016a98c(&local, 4);
void* r5 = p;
if ((int32_t)(uintptr_t)p < 0) return r5;
uint32_t res = FUN_001697c8(arg0, local, 0, 0);
r5 = (void*)(uintptr_t)res;
void* localptr = (void*)(uintptr_t)local;
if ((res & 0x80000000u) == 0) {
    *(void**)((uint8_t*)gptr + 8) = localptr;
    return r5;
}
void* obj = localptr;
void* fn = *(void**)((uint8_t*)*(void**)obj + 0x30);
((void(*)(void*))fn)(obj);
return r5;
}
