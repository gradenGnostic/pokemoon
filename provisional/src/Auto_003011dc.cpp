// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_001000c4(void);
extern "C" void FUN_00108208(void);
extern "C" void Auto_003011dc() __asm__("Auto_003011dc");
extern "C" void Auto_003011dc() {
uint8_t* obj = reinterpret_cast<uint8_t*>(FUN_001000c4());
uintptr_t cb = *reinterpret_cast<uintptr_t*>(obj + 0x10);
if (cb != 0) {
    *reinterpret_cast<uintptr_t*>(obj + 0x10) = 0;
    reinterpret_cast<void (*)(void*)>(cb)(obj);
} else {
    uintptr_t fn = *reinterpret_cast<uintptr_t*>(obj + 0x8);
    reinterpret_cast<void (*)()>(fn)();
}
FUN_00108208();
}
