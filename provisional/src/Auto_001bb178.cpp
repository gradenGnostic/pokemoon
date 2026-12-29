// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0052a95c(void*);
void FUN_00528b14(void*);
void FUN_002feaa8(void*);
void* FUN_00199344(void*);
extern void* DAT_001bb204;
extern void* DAT_001bb208;
extern void* DAT_001bb20c;
extern void* DAT_001bb210;
extern "C" void* Auto_001bb178(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_001bb178");
extern "C" void* Auto_001bb178(void* arg0, uint32_t arg1, void* arg2) {
void* self = arg0;
*(void**)self = DAT_001bb204;
void* m = *(void**)((uint8_t*)self + 0x118);
FUN_0052a95c(m);
m = *(void**)((uint8_t*)self + 0x118);
FUN_00528b14((uint8_t*)m + 0x38);
m = *(void**)((uint8_t*)self + 0x118);
if (m != 0) {
    void** pm8 = (void**)((uint8_t*)m - 8);
    void* fn = *pm8;
    if (fn != 0) {
        reinterpret_cast<void (*)(void*)>(fn)(pm8);
    } else {
        FUN_002feaa8(pm8);
    }
}
*(void**)((uint8_t*)self + 0x118) = 0;
*(void**)self = DAT_001bb208;
void* r0 = FUN_00199344((uint8_t*)self + 0xa8);
r0 = (uint8_t*)r0 - 0x70;
r0 = FUN_00199344(r0);
void* r1 = (uint8_t*)r0 - 0x38;
void** r0p = (void**)((uint8_t*)r0 - 0x28);
*r0p = DAT_001bb20c;
*(void**)((uint8_t*)r0p + 4) = DAT_001bb210;
return r1;
}
