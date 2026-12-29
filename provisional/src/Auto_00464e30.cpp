// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_4636dc(void*, void*);
void sub_2fe954(void*, uint32_t);
void* sub_317db8(void*, int32_t*);
extern uint32_t DAT_00464ee4;
extern "C" uint8_t* Auto_00464e30(uint8_t* arg0, int32_t* arg1) __asm__("Auto_00464e30");
extern "C" uint8_t* Auto_00464e30(uint8_t* arg0, int32_t* arg1) {
uint8_t* base0 = arg0;
int32_t* p2 = arg1;
*reinterpret_cast<uint32_t*>(base0) = DAT_00464ee4;
*reinterpret_cast<void**>(base0 + 4) = p2;
*reinterpret_cast<uint32_t*>(base0 + 8) = 0u;
uint8_t* r = (uint8_t*)sub_4636dc(base0 + 0x0c, base0);
uint8_t* r1 = r - 0x0c;
uint8_t* r0 = r + 0x1034;
uint8_t* r4 = (uint8_t*)sub_4636dc(r0, r1) - 0x1040;
sub_2fe954(r4 + 0x2074, 0x10cu);
uint8_t* base = (uint8_t*)sub_317db8(r4 + 0x2180, p2) - 0x2180;
uint8_t* r2 = base + 0x2000;
*reinterpret_cast<uint32_t*>(r2 + 0x190) = 0u;
*reinterpret_cast<uint32_t*>(r2 + 0x194) = 0u;
r2[0x198] = 0u;
uint8_t* r1b = r2 + 0x19c;
*reinterpret_cast<uint32_t*>(r1b) = 0u;
r1b[4] = 0u;
r1b[8] = 0u;
r1b[9] = 0u;
*reinterpret_cast<uint32_t*>(r1b + 0x0c) = 0u;
*reinterpret_cast<uint32_t*>(r1b + 0x10) = 0u;
r2[0x1b0] = 0u;
uint8_t* r1c = base + 0x2000 + 0x1b4;
*reinterpret_cast<uint32_t*>(r1c) = 0u;
*reinterpret_cast<uint16_t*>(r1c + 4) = 0u;
*reinterpret_cast<uint32_t*>(r1c + 8) = 0u;
r1c[0x0c] = 0u;
*reinterpret_cast<uint32_t*>(r1c + 0x10) = 0u;
*reinterpret_cast<uint32_t*>(r1c + 0x14) = 0u;
*reinterpret_cast<uint32_t*>(r1c + 0x18) = 0u;
*reinterpret_cast<uint32_t*>(r1c + 0x1c) = 0u;
return base;
}
