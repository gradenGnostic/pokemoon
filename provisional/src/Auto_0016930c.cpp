// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00169924(uint32_t);
extern uint32_t DAT_00169358;
extern "C" uint32_t Auto_0016930c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016930c");
extern "C" uint32_t Auto_0016930c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
if (arg0 == 0 || arg1 == 0) {
    return DAT_00169358;
}
FUN_00169924(1u);
void* obj = *reinterpret_cast<void**>(arg1);
uint32_t (*fn)(void*, void*, uint32_t, uint32_t) = *reinterpret_cast<uint32_t (**)(void*, void*, uint32_t, uint32_t)>(obj);
return fn(arg1, arg0, arg2, arg3);
}
