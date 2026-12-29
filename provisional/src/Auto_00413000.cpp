// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00413000(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj");
extern "C" uint8_t* Auto_00413000(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint16_t index = (uint16_t)arg3;
uint32_t count = *(uint32_t*)(*(uint8_t**)(arg0 + 0x14));
if (count <= (uint32_t)index) {
  return (uint8_t*)0;
}
uint8_t* base = *(uint8_t**)(arg0 + 0x0C);
return base + (uint32_t)index * 44;
}
