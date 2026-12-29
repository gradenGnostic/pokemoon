// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003d2cd0(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" uint32_t Auto_004638b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004638b4");
extern "C" uint32_t Auto_004638b4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0 + 0x1000;
uint32_t result = 1;
void* handle = *(void**)(base + 0x2F4);
if (handle != 0) {
    result = 0;
    if (FUN_003d2cd0(handle) == 1) {
        void* handle2 = *(void**)(base + 0x2F4);
        if (handle2 != 0) {
            FUN_0030181c(handle2);
            *(void**)(base + 0x2F4) = 0;
        }
        result = 1;
    }
}
return result;
}
