// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f6284() __asm__("Auto_003f6284");
extern "C" void Auto_003f6284() {
uint8_t* obj = *(uint8_t**)0x003F62ACu;
uint16_t flag = *(uint16_t*)(obj + 4);
uint32_t* vtbl = *(uint32_t**)obj;
if (flag == 1u) {
    ((void (*)(void))vtbl[5])();
} else {
    ((void (*)(void))vtbl[7])();
}
}
