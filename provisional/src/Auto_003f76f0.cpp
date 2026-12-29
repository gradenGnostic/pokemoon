// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003fa814(void* arg0);
int32_t FUN_0035f264(void* arg0);
void FUN_001082c4(void* arg0, int32_t arg1);
extern void* PTR_003F7764;
extern "C" void Auto_003f76f0(void* arg0) __asm__("Auto_003f76f0");
extern "C" void Auto_003f76f0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0x1a4);
if (p == 0) return;
FUN_003fa814(p);
for (;;) {
    p = *(void**)(self + 0x1a4);
    if (p == 0) return;
    if (FUN_0035f264(*(void**)((uint8_t*)p + 0x18)) == 0) break;
    FUN_001082c4(PTR_003F7764, 0);
}
p = *(void**)(self + 0x1a4);
if (p == 0) return;
(*(void (**)(void*))((uint8_t*)(*(void**)p) + 4))(p);
*(void**)(self + 0x1a4) = 0;
}
