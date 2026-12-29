// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f2ba8(void* arg0, const uint32_t* arg1) __asm__("_ZN7GameSys8GameData18SetFieldCameraDataERKN5Field6Camera8SaveDataE");
extern "C" void Auto_003f2ba8(void* arg0, const uint32_t* arg1) {
uint32_t* dst = *(uint32_t**)((uint8_t*)arg0 + 0x104);
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
dst[3] = arg1[3];
}
