// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_0047d084(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0047d084");
extern "C" bool Auto_0047d084(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self=(uint8_t*)arg0;
uint16_t u=*(uint16_t*)(self+0x118);
if (u==0) return false;
if (arg2!=0) { (void)arg1; }
return *(uint8_t*)(self+0x11a)!=0;
}
