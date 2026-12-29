// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00446814(void* arg0, uint32_t arg1) __asm__("_ZN8Savedata9ZukanData17SetZukanOSVersionEj");
extern "C" void Auto_00446814(void* arg0, uint32_t arg1) {
uint32_t* p=(uint32_t*)((uintptr_t)arg0+8); *p=(*p&~0x00180000u)|(((uint32_t)arg1<<19)&0x00180000u);
}
