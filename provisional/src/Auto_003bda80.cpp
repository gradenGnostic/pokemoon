// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00341ebc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void sub_0033efb0(void* arg0, void* arg1);
extern "C" void Auto_003bda80() __asm__("Auto_003bda80");
extern "C" void Auto_003bda80() {
uint32_t buf[7] = {0};
buf[0] = 0u;
buf[1] = 0x19u;
((uint8_t*)buf)[8] = 0x10u;
buf[3] = 0u;
((uint8_t*)buf)[16] = 1u;
buf[5] = 0u;
buf[6] = 0u;
void* r = sub_00341ebc(0x19u, 0x10u, 1u);
sub_0033efb0(r, (void*)buf);
}
