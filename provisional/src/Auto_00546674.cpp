// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00546708;
extern uint32_t* DAT_0054670c;
extern uint32_t DAT_00546710;
extern "C" void FUN_00214188(uint32_t*, uint32_t*);
extern "C" void FUN_00190d74(void*);
extern "C" int* FUN_002142a4(uint32_t*);
extern "C" void* Auto_00546674(uint32_t* arg0) __asm__("Auto_00546674");
extern "C" void* Auto_00546674(uint32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t**)self = DAT_00546708;
FUN_00214188(DAT_0054670c, (uint32_t*)self);
uint8_t* arr = *(uint8_t**)(self + 8);
if (arr != 0) {
    uint32_t i = 0;
    while (i < DAT_00546710) {
        uint8_t* elem = arr + i * 20;
        uint32_t* vptr = *(uint32_t**)elem;
        ((void(*)(void*))vptr[0])(elem);
        i++;
    }
    FUN_00190d74(arr);
    *(uint8_t**)(self + 8) = 0;
}
return (int*)FUN_002142a4((uint32_t*)self);
}
