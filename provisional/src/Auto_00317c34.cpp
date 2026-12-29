// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t **g_00317c8c;
extern uint8_t **g_00317c90;
void FUN_0033efb0(void *, void *);
extern "C" void Auto_00317c34() __asm__("Auto_00317c34");
extern "C" void Auto_00317c34() {
uint8_t l_buf[0x1c];
*(uint32_t *)(l_buf + 0) = 0;
*(uint32_t *)(l_buf + 4) = 0xFFFFFFFFu;
*(uint32_t *)(l_buf + 12) = 0;
*(uint32_t *)(l_buf + 20) = 0;
*(uint32_t *)(l_buf + 24) = 0;
l_buf[8] = 0x10;
l_buf[16] = 1;
*(uint32_t *)(l_buf + 0) = *(uint32_t *)((*g_00317c8c) + 0x14);
FUN_0033efb0(*g_00317c90, l_buf);
}
