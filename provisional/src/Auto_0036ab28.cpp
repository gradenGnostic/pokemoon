// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0036ab28(void* arg0, float arg1) __asm__("Auto_0036ab28");
extern "C" void Auto_0036ab28(void* arg0, float arg1) {
float c = *reinterpret_cast<const float*>(0x0036AB38);
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x164) = arg1;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x168) = c;
}
