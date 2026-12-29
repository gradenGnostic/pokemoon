// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00336d90(void* arg0) __asm__("_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathC1Ev");
extern "C" void* Auto_00336d90(void* arg0) {
void* a = *(void**)0x00336E4C;
void* b = *(void**)0x00336E50;
void* chosen;
if (((uint32_t)a | (uint32_t)b) != 0) {
  if (a != 0) {
    chosen = a;
  } else {
    chosen = b;
  }
} else {
  chosen = *(void**)0x00336E54;
}
*(void**)((uint8_t*)arg0 + 0) = *(void**)0x00336E40;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(void**)((uint8_t*)arg0 + 8) = *(void**)0x00336E58;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
*(uint32_t*)((uint8_t*)arg0 + 16) = 0;
*(uint32_t*)((uint8_t*)arg0 + 20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 24) = 0;
*(uint32_t*)((uint8_t*)arg0 + 28) = 0;
*(uint32_t*)((uint8_t*)arg0 + 32) = 0;
*(uint32_t*)((uint8_t*)arg0 + 36) = 0;
*(void**)((uint8_t*)arg0 + 40) = (void*)((uint8_t*)*(void**)0x00336E58 + 0x10);
*(void**)((uint8_t*)arg0 + 44) = chosen;
*(void**)0x00336E4C = 0;
*(uint32_t*)((uint8_t*)arg0 + 48) = 0;
*(uint32_t*)((uint8_t*)arg0 + 52) = 0;
return arg0;
}
