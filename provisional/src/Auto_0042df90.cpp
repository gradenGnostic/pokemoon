// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0049C200(void* arg0, uint32_t arg1);
extern uint32_t sub_0042E0BC(void* arg0, uint32_t arg1, void* arg2);
extern "C" uint32_t Auto_0042df90(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_0042df90");
extern "C" uint32_t Auto_0042df90(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
uint8_t buf[4];
buf[0] = (uint8_t)sub_0049C200(arg2, 0x3eu);
buf[1] = (uint8_t)sub_0049C200(arg2, 0x3fu);
buf[2] = (uint8_t)sub_0049C200(arg2, 0x40u);
return sub_0042E0BC(arg0, arg1, (void*)buf);
}
