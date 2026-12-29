// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00545EFC;
extern void* DAT_00545F00;
extern uint32_t DAT_00545F04;
extern void FUN_00214188(void*, void*);
extern void FUN_00190d74(void*);
extern void FUN_002142a4(void*);
extern "C" void Auto_00545e68(uint32_t* arg0) __asm__("Auto_00545e68");
extern "C" void Auto_00545e68(uint32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(self) = DAT_00545EFC;
FUN_00214188(DAT_00545F00, self);
void* buf = *reinterpret_cast<void**>(self + 8);
if (buf != 0) {
    uint32_t count = DAT_00545F04;
    uint32_t i = 0;
    while (i < count) {
        uint8_t* elem = reinterpret_cast<uint8_t*>(buf) + i * 20;
        void** vptr = *reinterpret_cast<void***>(elem);
        reinterpret_cast<void(*)(void*)>(vptr[0])(elem);
        i++;
    }
    FUN_00190d74(buf);
    *reinterpret_cast<void**>(self + 8) = 0;
}
FUN_002142a4(self);
return;
}
