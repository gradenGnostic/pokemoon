// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x00000019(int32_t);
void FUN_00107750(void);
int32_t FUN_00164d54(void*);
int32_t FUN_001652c4(void*);
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" uint8_t* Auto_0040b93c(int32_t arg0) __asm__("Auto_0040b93c");
extern "C" uint8_t* Auto_0040b93c(int32_t arg0) {
int32_t r0 = *(int32_t*)((uintptr_t)arg0 + 0x204);
r0 = svc_0x00000019(r0);
if (r0 < 0) {
    FUN_00107750();
}
r0 = FUN_00164d54((void*)((uintptr_t)arg0 + 0x204));
if (((uint32_t)r0 & 0x80000000u) == 0) {
    int32_t r6 = FUN_001652c4((void*)((uintptr_t)arg0 + 0x04));
    if (((uint32_t)r6 & 0x80000000u) == 0) {
        void* r5 = (void*)((uintptr_t)arg0 + 0x218);
        FUN_001076a8(r5);
        *(uint8_t*)((uintptr_t)arg0 + 0x210) = (uint8_t)1;
        FUN_00107730(r5);
    }
    return (uint8_t*)r6;
}
return (uint8_t*)r0;
}
