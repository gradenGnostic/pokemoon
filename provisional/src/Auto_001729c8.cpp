// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00106874(void*, uint32_t, void*);
void FUN_00105b38(int32_t, void*, uint32_t);
extern uint16_t* DAT_00172a0c;
extern void* DAT_00172a10;
extern "C" void Auto_001729c8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001729c8");
extern "C" void Auto_001729c8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint16_t v = *DAT_00172a0c;
uint8_t sp[4];
*reinterpret_cast<uint16_t*>(sp) = v;
int32_t rc = FUN_00106874(sp, 2, DAT_00172a10);
if (rc < 0) {
  FUN_00105b38(rc, reinterpret_cast<void*>(0x001729F4), 1);
}
arg0[0] = sp[0];
arg0[1] = sp[1];
}
