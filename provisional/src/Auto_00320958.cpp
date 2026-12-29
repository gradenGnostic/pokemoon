// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void Fatal(int32_t, int32_t, int32_t);
void* Construct(void*, void*, uint32_t, uint32_t);
void Finalize(void*);
extern void* gDeviceCameraInstance;
extern void* gDeviceCameraVTable0;
extern void* gDeviceCameraVTable1;
extern void* gDeviceCameraVTable2;
extern void* gDeviceCameraVTable3;
extern "C" void* Auto_00320958(void* arg0) __asm__("_ZN4gfl212devicecamera12DeviceCameraC1Ev");
extern "C" void* Auto_00320958(void* arg0) {
if (gDeviceCameraInstance != 0) {
    Fatal(0, 0, 0);
}
gDeviceCameraInstance = arg0;
*(void**)arg0 = gDeviceCameraVTable0;
Construct((uint8_t*)arg0 + 4, gDeviceCameraVTable1, 0xCu, 1u);
*(uint8_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0u;
Construct((uint8_t*)arg0 + 0x18, gDeviceCameraVTable2, 0x24u, 2u);
*(uint32_t*)((uint8_t*)arg0 + 0x60) = 0u;
Construct((uint8_t*)arg0 + 0x64, gDeviceCameraVTable3, 0x20u, 2u);
*(uint32_t*)((uint8_t*)arg0 + 0xA4) = 0u;
Finalize((uint8_t*)arg0 + 4);
return arg0;
}
