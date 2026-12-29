// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357708();
void FUN_003f84e0(void*, uint32_t, uint32_t);
void FUN_003d97dc(void*);
void FUN_001082c4(void*, uint32_t);
void FUN_003d0f78(void*);
extern uint32_t DAT_003d0d04;
extern "C" uint32_t Auto_003d0c90(void* arg0) __asm__("Auto_003d0c90");
extern "C" uint32_t Auto_003d0c90(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
uint32_t* p = (uint32_t*)(o + 0x15fc);
while (1) {
    void* r0v = FUN_00357708();
    FUN_003f84e0(r0v, 0x1e, 0);
    void* q = *(void**)p;
    if (q != 0) FUN_003d97dc(q);
    q = *(void**)p;
    if (q == 0) break;
    if (*(int8_t*)((uint8_t*)q + 5) == 0) break;
    FUN_001082c4((void*)(uintptr_t)DAT_003d0d04, 0);
}
FUN_003d0f78(arg0);
return 1;
}
