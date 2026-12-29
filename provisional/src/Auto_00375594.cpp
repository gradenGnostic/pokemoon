// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00375594(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00375594");
extern "C" void Auto_00375594(uint32_t arg0, uint8_t* arg1) {
uint8_t *p = arg1;
uint32_t v4 = *(uint32_t *)(p + 4);
uint32_t v8 = *(uint32_t *)(p + 8);
(void)*(volatile uint32_t *)(p + 0x10); /* s16 load */
uint32_t r4 = *(volatile uint32_t *)(p + 0x0C);
uint32_t r7 = v8 & 0xFF;
uint16_t r8 = (uint16_t)v4;
uint32_t r5 = *(volatile uint32_t *)(p + 0x14);
((void (*)(uint32_t, uint8_t *, uint32_t))0x0037f6b4u)(v4, p + 0x0C, v8);
}
