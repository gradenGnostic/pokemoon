// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x00543010(void*);
void f_0x00190d74(void*);
void* f_0x001c9670(void*);
void* f_0x0017cad8(void*);
void* f_0x0058a81c(void*);
void* f_0x001b9ee8(void*);
extern const uint32_t G_001A45F4;
extern uint8_t G_001A4600;
extern void* G_001A461C;
extern uint8_t G_001A460C;
extern "C" void Auto_001a45f4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a45f4");
extern "C" void Auto_001a45f4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* obj = (uint32_t*)arg0; obj[0] = G_001A45F4; void* B = (void*)&G_001A4600; uint8_t flagA = G_001A460C; uint32_t idx = 0; if (flagA != 0) idx = f_0x00543010(G_001A461C); if (flagA != 0 && idx != 0) { uint32_t* arr = *(uint32_t**)((uint8_t*)B + 8); arr[idx] = 0; } else { *(uint32_t*)((uint8_t*)B + 0xc) = 0; } f_0x00190d74(*(void**)((uint8_t*)obj + 0x11c)); void* t = f_0x001c9670((uint8_t*)obj + 0xf0); t = (uint8_t*)t - 0x60; t = f_0x0017cad8(t); t = (uint8_t*)t - 0x28; t = f_0x0058a81c(t); t = (uint8_t*)t - 0x68; f_0x001b9ee8(t);
}
