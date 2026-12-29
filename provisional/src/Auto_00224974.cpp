// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00242f0c(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_00242b3c(void* arg0);
extern uint32_t DAT_002249f0;
extern uint8_t* DAT_002249f4;
extern "C" void Auto_00224974(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00224974");
extern "C" void Auto_00224974(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint32_t idx = (uint32_t)FUN_00242f0c(arg1) & 0x7FFFu;
if (idx == 0 || idx > 2) {
    uint8_t frame[20];
    *(uint32_t*)(frame + 12) = DAT_002249f0;
    void* err = FUN_00240c90((void*)frame, (void*)(frame + 12));
    FUN_00242b3c(err);
    return;
}
void (*fn)(void*, void*) = *(void (**)(void*, void*))((uint8_t*)DAT_002249f4 + ((uintptr_t)idx * 4u) - 4u);
if (fn == 0) return;
fn(arg1, arg2);
}
