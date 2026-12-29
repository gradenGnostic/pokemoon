// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t dword_004E0B68;
extern uint32_t dword_004E0B74;
extern uint32_t dword_004E0B78;
void sub_00106398(void*);
extern "C" void Auto_004e0af4() __asm__("Auto_004e0af4");
extern "C" void Auto_004e0af4() {
uint32_t* a = (uint32_t*)(uintptr_t)dword_004E0B68;
*a = 0;
sub_00106398((void*)a);
uint8_t* r4 = (uint8_t*)a + 0xc;
*(uint32_t*)r4 = 0;
sub_00106398((void*)r4);
uint32_t* e = (uint32_t*)(uintptr_t)dword_004E0B74;
uint32_t* d = (uint32_t*)(uintptr_t)dword_004E0B78;
uint32_t val = e[1];
d[0] = val;
d[1] = val;
d[2] = val;
}
