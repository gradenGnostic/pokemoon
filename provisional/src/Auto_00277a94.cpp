// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float DAT_00277aa4;
extern "C" void Auto_00277a94(uint8_t* arg0) __asm__("Auto_00277a94");
extern "C" void Auto_00277a94(uint8_t* arg0) {
*(float*)(arg0 + 0x50) = DAT_00277aa4;
*(float*)(arg0 + 0x5c) = DAT_00277aa4;
}
