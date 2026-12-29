// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00569404(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_00569404(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00569404");
extern "C" void Auto_00569404(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) return; do { FUN_00569404(arg0, *(uint8_t**)(arg1 + 0xC)); uint8_t* old_head = *(uint8_t**)(arg0 + 4); uint8_t* next = *(uint8_t**)(arg1 + 8); *(uint8_t**)(arg1 + 0xC) = old_head; *(uint8_t**)(arg0 + 4) = arg1; arg1 = next; } while (arg1 != 0);
}
