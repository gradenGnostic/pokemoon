// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017a570(uint32_t);
void* FUN_002453cc(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_001792d0(void*);
void* FUN_00238d5c();
void FUN_00234be0(void*, uint32_t);
void FUN_0017933c(void*);
void FUN_0017bc58(int32_t, void*);
extern "C" uint32_t Auto_00245584(int32_t arg0, uint32_t arg1, void* arg2, int32_t arg3) __asm__("Auto_00245584");
extern "C" uint32_t Auto_00245584(int32_t arg0, uint32_t arg1, void* arg2, int32_t arg3) {
void* r5 = (void*)(uintptr_t)arg0; uint32_t r4 = arg1; void* r6 = arg2; int32_t r7 = arg3; void* obj = FUN_0017a570(0x150); if (obj) obj = FUN_002453cc(obj, 0u, 5u, 0u, r4, 0u); r4 = (uint32_t)(uintptr_t)obj; *(uint8_t*)((uint8_t*)obj + 0x25) = 0x71; *(uint8_t*)((uint8_t*)obj + 0x26) = 0x71; *(uint8_t*)((uint8_t*)obj + 0x24) = 0; uint32_t tmp[3]; FUN_001792d0(tmp); void* g = FUN_00238d5c(); void* r0 = (uint8_t*)g + 0x104; void* r1 = *(void**)r0; void (*fp)(void*, void*, void*) = (void (*)(void*, void*, void*))*(void**)((uint8_t*)r1 + 0x20); fp(r0, obj, tmp); FUN_00234be0(r6, tmp[2]); uint32_t* rcptr = (uint32_t*)((uint8_t*)obj + 4); uint32_t rc = *rcptr; rc--; *rcptr = rc; if (rc == 0) { if (*(uint8_t*)((uint8_t*)obj + 8) == 0) { *(uint8_t*)((uint8_t*)obj + 8) = 1; void* vt = *(void**)obj; void (*dtor)(void*) = (void (*)(void*))*(void**)((uint8_t*)vt + 4); dtor(obj); } } FUN_0017933c(tmp); FUN_0017bc58(r7, (uint8_t*)r5 + 4); return 1;
}
