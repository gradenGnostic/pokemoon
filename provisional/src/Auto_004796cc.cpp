// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002868F0(uint32_t arg0, const void* arg1, void* arg2, uint32_t arg3);
void FUN_0031F46C(void* arg0, void* arg1, uint32_t arg2);
extern uint8_t DAT_00479720[];
void FUN_001794D4(void* arg0, void* arg1);
extern "C" void Auto_004796cc(void* arg0, void* arg1) __asm__("Auto_004796cc");
extern "C" void Auto_004796cc(void* arg0, void* arg1) {
uint8_t buf[0x118]; FUN_002868F0(2,(const uint8_t*)arg1+8,buf+0x100,0x14); FUN_0031F46C(buf+0x100,buf,0x80); *(uint8_t**)arg0=DAT_00479720; FUN_001794D4((uint8_t*)arg0+4,buf);
}
