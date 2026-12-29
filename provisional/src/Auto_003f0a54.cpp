// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f0a54(uint8_t* arg0, uint8_t* arg1) __asm__("_ZN7GameSys16GameEventManager11ChangeEventEPNS_9GameEventE");
extern "C" void Auto_003f0a54(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* evt = (uint8_t*)arg1;
if (*(uint8_t**)(self + 8) != (uint8_t*)0) {
}
{
    uint8_t* cur = *(uint8_t**)(self + 0);
    if (cur != (uint8_t*)0) {
        *(uint32_t*)(evt + 4) = *(uint32_t*)(cur + 4);
    } else {
    }
}
*(uint8_t**)(self + 8) = evt;
}
