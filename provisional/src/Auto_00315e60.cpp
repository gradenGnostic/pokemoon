// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00315ed8;
extern void* FUN_004b4968(uint32_t arg0, void* arg1);
extern void* FUN_00105500(uint32_t arg0, void* arg1);
extern void* FUN_00315384(void* arg0, void* arg1);
extern "C" void* Auto_00315e60(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00315e60");
extern "C" void* Auto_00315e60(void* arg0, void* arg1, uint32_t arg2) {
uint32_t i;
void* obj;
*(void**)((uint8_t*)arg0 + 4) = (void*)0;
*(uint32_t*)arg0 = DAT_00315ed8;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
*(uint32_t*)((uint8_t*)arg0 + 8) = arg2;
*(void**)((uint8_t*)arg0 + 4) = FUN_004b4968(arg2 * 4, arg1);
if (arg2 != 0) {
    i = 0;
    do {
        obj = FUN_00105500(12, arg1);
        if (obj != 0) {
            obj = FUN_00315384(obj, arg1);
        }
        ((void**)*(void**)((uint8_t*)arg0 + 4))[i] = obj;
        i = i + 1;
    } while (i < arg2);
}
return arg0;
}
