// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_005463a8;
extern uint32_t* DAT_005463ac;
extern uint32_t DAT_005463b0;
extern uint32_t* DAT_005463b4;
extern "C" void FUN_00214188(uint32_t*, uint32_t*);
extern "C" void FUN_00190d74(void*);
extern "C" void FUN_0017a54c(uint32_t*);
extern "C" void Auto_00546318(uint32_t* arg0) __asm__("Auto_00546318");
extern "C" void Auto_00546318(uint32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t**)self = DAT_005463a8;
FUN_00214188(DAT_005463ac, (uint32_t*)self);
uint8_t* arr = *(uint8_t**)(self + 8);
if (arr != 0) {
    uint32_t i = 0;
    while (i < DAT_005463b0) {
        uint8_t* elem = arr + i * 24;
        uint32_t* vptr = *(uint32_t**)elem;
        ((void(*)(void*))vptr[0])(elem);
        i++;
    }
    FUN_00190d74(arr);
    *(uint8_t**)(self + 8) = 0;
}
*(uint32_t**)(self + 0x28) = DAT_005463b4;
*(uint32_t**)(self + 0x10) = DAT_005463b4;
FUN_0017a54c((uint32_t*)self);
}
