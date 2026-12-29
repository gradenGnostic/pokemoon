// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003f6c0c;
extern "C" void Auto_003f6bfc() __asm__("Auto_003f6bfc");
extern "C" void Auto_003f6bfc() {
*reinterpret_cast<uint32_t*>(PTR_003f6c0c + 4) = 0;
}
