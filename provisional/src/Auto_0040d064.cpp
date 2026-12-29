// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0040d064(void* arg0, uint32_t arg1, float arg2, float arg3, float arg4) __asm__("_ZN7poke_3d5model10BaseCamera11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE");
extern "C" void Auto_0040d064(void* arg0, uint32_t arg1, float arg2, float arg3, float arg4) {
*(float*)((uint8_t*)arg0 + 0x10) = arg2;
*(float*)((uint8_t*)arg0 + 0x14) = arg3;
*(float*)((uint8_t*)arg0 + 0x18) = arg4;
*(uint8_t*)((uint8_t*)arg0 + 0x1C) = (uint8_t)arg1;
uint32_t spbuf[22];
uint32_t table = *(uint32_t*)((uintptr_t)0x0040D0C4u);
uint32_t fnaddr = *(uint32_t*)(uintptr_t)(table + ((uint32_t)(uint8_t)arg1) * 4u);
((void (*)(void*, float, float, float))(uintptr_t)fnaddr)((void*)((uint8_t*)spbuf + 0x18), *(float*)((uint8_t*)arg0 + 0x10), *(float*)((uint8_t*)arg0 + 0x14), *(float*)((uint8_t*)arg0 + 0x18));
((void (*)(void*, void*))(uintptr_t)0x00358484u)((void*)spbuf, (void*)((uint8_t*)spbuf + 0x18));
*(uint32_t*)((uint8_t*)arg0 + 0x94) = spbuf[0];
*(uint32_t*)((uint8_t*)arg0 + 0x98) = spbuf[1];
*(uint32_t*)((uint8_t*)arg0 + 0x9C) = spbuf[2];
*(uint32_t*)((uint8_t*)arg0 + 0xA0) = spbuf[3];
}
