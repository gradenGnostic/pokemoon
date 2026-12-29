// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_47b408(void*);
uint32_t sub_483fb0(void*);
extern "C" uint32_t Auto_004a34b8(void* arg0) __asm__("Auto_004a34b8");
extern "C" uint32_t Auto_004a34b8(void* arg0) {
if (*reinterpret_cast<const uint32_t*>((const uint8_t*)arg0 + 0x138) == 0u) return 0u;
uint8_t tmp[12];
sub_47b408(tmp);
uint32_t r = sub_483fb0(tmp);
return r != 0u ? 1u : 0u;
}
