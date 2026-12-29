// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00407a74(void*);
void FUN_003d7420(void*);
void FUN_00358090(void*);
void FUN_003e0448(void*);
void FUN_003e04e0(void*);
extern "C" void Auto_003e170c(void* arg0, int32_t arg1) __asm__("Auto_003e170c");
extern "C" void Auto_003e170c(void* arg0, int32_t arg1) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x003E1774;
if (*(uint32_t*)((uintptr_t)arg0 + 0x18u) != 0u) FUN_00407a74((void*)(uintptr_t)*(uint32_t*)((uintptr_t)arg0 + 0x18u));
if (*(uint32_t*)((uintptr_t)arg0 + 0x54u) != 0u) FUN_003d7420((void*)(uintptr_t)*(uint32_t*)((uintptr_t)arg0 + 0x54u));
for (uint32_t i = 0u; i < 4u; ++i) {
    uint32_t* slot = (uint32_t*)((uintptr_t)arg0 + 0x28u + (uintptr_t)i * 4u);
    if (*slot != 0u) {
        FUN_00358090((void*)(uintptr_t)*slot);
        *slot = 0u;
    }
}
FUN_003e0448(arg0);
FUN_003e04e0(arg0);
}
