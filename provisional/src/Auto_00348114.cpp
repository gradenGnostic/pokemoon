// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00348184;
extern uint32_t DAT_00348188;
extern uint32_t DAT_0034818C;
extern uint32_t DAT_00348190;
extern "C" void* Auto_00348114(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00348114");
extern "C" void* Auto_00348114(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t f1c = *(uint32_t*)(self + 0x1C);
*(uint32_t*)self = DAT_00348184;
if (f1c != 0) {
    uint8_t* obj = *(uint8_t**)(uintptr_t)DAT_00348188;
    if (obj == 0) {
        obj = *(uint8_t**)(uintptr_t)DAT_0034818C;
        if (obj == 0) {
            obj = *(uint8_t**)(uintptr_t)DAT_00348190;
        }
    }
    (*(void (**)(void*, uint32_t))((uintptr_t)*(uint32_t*)((uint8_t*)(*(void**)obj) + 0x10)))(obj, f1c);
}
return arg0;
}
