// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
uint32_t FUN_00179274(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00225634(void* arg0, void* arg1) __asm__("Auto_00225634");
extern "C" uint32_t Auto_00225634(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
int8_t mode = *(int8_t*)(self + 0x3b);
uint32_t saved = 0;
if (mode == 0) {
    uint8_t val = *(src + 4);
    uint8_t zero = 0;
    const uint8_t* p = (val != 0) ? &zero : &val;
    FUN_002343fc(arg0, p, 1);
    uint8_t* inner = *(uint8_t**)(self + 8);
    saved = *(uint32_t*)(inner + 0x10);
    uint32_t placeholder = 0;
    FUN_002343fc(arg0, &placeholder, 4);
}
FUN_002343fc(arg0, src + 5, 1);
FUN_002343fc(arg0, src + 6, 1);
FUN_002343fc(arg0, src + 7, 1);
FUN_002343fc(arg0, src + 8, 8);
FUN_002343fc(arg0, src + 0x10, 4);
FUN_002343fc(arg0, src + 0x14, 4);
FUN_002343fc(arg0, src + 0x18, 1);
uint32_t result = FUN_002343fc(arg0, src + 0x1a, 2);
if (mode == 0) {
    uint8_t* inner = *(uint8_t**)(self + 8);
    uint32_t current = *(uint32_t*)(inner + 0x10);
    FUN_00179274(arg0, saved);
    uint32_t size = current - saved - 4;
    FUN_002343fc(arg0, &size, 4);
    result = FUN_00179274(arg0, current);
}
return result;
}
