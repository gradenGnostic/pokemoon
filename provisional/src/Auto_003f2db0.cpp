// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004A8758(void*);
uint32_t sub_004A89B8(void*);
uint32_t sub_00167ABC(void);
uint32_t sub_001677B4(uint32_t);
uint32_t sub_0035BE88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_003f2db0(void* arg0) __asm__("_ZN7GameSys8GameData20RepairCTRSecureValueEv");
extern "C" uint32_t Auto_003f2db0(void* arg0) {
void* v0 = *(void**)((uint8_t*)arg0 + 4);
sub_004A8758(v0);
if (sub_00167ABC() != 0) {
    return sub_0035BE88(0, 0, 0, 0);
}
sub_004A89B8(*(void**)((uint8_t*)arg0 + 4));
if (sub_00167ABC() == 0) {
    return sub_0035BE88(0, 0, 0, 0);
}
return sub_001677B4(sub_004A8758(*(void**)((uint8_t*)arg0 + 4)));
}
