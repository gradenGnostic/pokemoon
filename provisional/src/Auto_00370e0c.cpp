// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void** DAT_00370e4c;
extern void* FUN_0049ce04(void* arg0);
extern "C" void* Auto_00370e0c(void* arg0, void* arg1) __asm__("Auto_00370e0c");
extern "C" void* Auto_00370e0c(void* arg0, void* arg1) {
void* obj = arg1;
if (obj == 0) {
    obj = FUN_0049ce04(*DAT_00370e4c);
    if (obj == 0) {
        return 0;
    }
}
uint8_t* vtable = *(uint8_t**)obj;
void* (*fn)(void*, void*, uint32_t) = *(void* (**)(void*, void*, uint32_t))(vtable + 0x18);
return fn(obj, arg0, 4u);
}
