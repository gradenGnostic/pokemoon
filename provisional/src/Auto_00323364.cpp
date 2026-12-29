// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0032339C;
void FUN_003250c4(void* arg0, void* arg1);
extern "C" void Auto_00323364(void* arg0) __asm__("Auto_00323364");
extern "C" void Auto_00323364(void* arg0) {
uint8_t* v0 = PTR_0032339C;
if (v0 == 0) return;
uint32_t v1 = *(uint32_t*)((uint8_t*)arg0 + 0xA8);
if ((v1 & 8u) != 0) return;
if (*(uint32_t*)((uint8_t*)arg0 + 0xAC) != 0) return;
FUN_003250c4(v0 + 0x24, arg0);
}
