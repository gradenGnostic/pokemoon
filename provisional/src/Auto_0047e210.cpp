// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0047e278;
extern uint32_t DAT_0047e27c;
int32_t FUN_00483f50(uint8_t*, void*);
void* FUN_00240c90(void*, void*);
void FUN_00240ce4(uint8_t*, void*);
void FUN_002343fc(uint32_t, void*, uint32_t);
extern "C" uint32_t Auto_0047e210(uint8_t* arg0) __asm__("Auto_0047e210");
extern "C" uint32_t Auto_0047e210(uint8_t* arg0) {
uint32_t key;
uint32_t local10;
uint32_t tmp;
uint8_t outbuf[12];
key = DAT_0047e278;
if (FUN_00483f50(arg0 + 0x40, &key) != 0) {
    local10 = DAT_0047e27c;
    FUN_00240ce4(arg0 + 0x40, FUN_00240c90(outbuf, &local10));
}
tmp = *(uint32_t*)(arg0 + 0x40);
FUN_002343fc(*(uint32_t*)(arg0 + 0x3c), &tmp, 4);
return *(uint32_t*)(arg0 + 0x3c);
}
