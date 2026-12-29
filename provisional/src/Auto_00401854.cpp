// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_004018B0[];
extern uint32_t g_004018B4;
uint32_t sub_0040C9C4(uint32_t arg0);
uint32_t sub_004027A8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" uint32_t Auto_00401854(void* arg0) __asm__("Auto_00401854");
extern "C" uint32_t Auto_00401854(void* arg0) {
uint8_t* base = g_004018B0;
if (sub_0040C9C4(*(uint32_t*)(base + 0x2C)) != 0) {
    return 1;
}
if (*(base + 4) == 0) {
    return 0;
}
return sub_004027A8(arg0, 0, 4, 0, 0, g_004018B4, 0x10);
}
