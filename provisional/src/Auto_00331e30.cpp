// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0032f9ac(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void FUN_00301a98(void* dst, const void* src);
extern "C" void FUN_00323b7c(void* arg0);
extern "C" void* Auto_00331e30(uint32_t arg0, void* arg1, const uint8_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00331e30");
extern "C" void* Auto_00331e30(uint32_t arg0, void* arg1, const uint8_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t* gRef = *(uint32_t**)(uintptr_t)0x00331F94u;
uintptr_t* gCtx = *(uintptr_t**)(uintptr_t)0x00331F98u;
uint32_t* gCnt2 = *(uint32_t**)(uintptr_t)0x00331F9Cu;
uintptr_t* gObjSlot = *(uintptr_t**)(uintptr_t)0x00331FA0u;
uintptr_t* gFallback = *(uintptr_t**)(uintptr_t)0x00331FA4u;
uint32_t hashConst = *(uint32_t*)(uintptr_t)0x00331FA8u;

if (*gRef == 0u) {
    if (*gCtx != (uintptr_t)0) {
        /* debug/no-op in original */
    }
    if (arg1 == 0) {
        /* debug/no-op in original */
    }
    *gCtx = (uintptr_t)arg1;
}

*gRef = *gRef + 1u;
*gCnt2 = *gCnt2 + 1u;

void* obj = (void*)(*gObjSlot);
if (obj == 0) {
    uintptr_t ctxVal = *gCtx;
    if (ctxVal == (uintptr_t)0) {
        /* debug/no-op in original */
        obj = (void*)(*gFallback);
    } else {
        obj = (void*)ctxVal;
    }
}

void** vtbl = *(void***)obj;
typedef void* (*AllocFn)(void*, uint32_t);
AllocFn allocFn = (AllocFn)vtbl[2];
void* mem = allocFn(obj, 0x80u);

void* result = 0;
if (mem != 0) {
    result = FUN_0032f9ac(mem, arg3, arg4);
} else {
    result = 0;
}

FUN_00301a98((void*)((uint8_t*)result + 0x2Cu), (const void*)arg2);

uint32_t h = hashConst;
const uint8_t* p = (const uint8_t*)arg2;
if (*p != 0u) {
    do {
        uint8_t c = *p;
        h = h * hashConst;
        p++;
        h = h ^ (uint32_t)c;
    } while (*p != 0u);
}
*(uint32_t*)((uint8_t*)result + 0x74u) = h;

FUN_00323b7c(result);

uint32_t ref = *gRef - 1u;
*gRef = ref;
if (ref == 0u) {
    *gCtx = (uintptr_t)0;
}

return result;
}
