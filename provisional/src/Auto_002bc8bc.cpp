// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_002bc91c_f1;
extern const float g_002bc920_f0;
extern "C" void Auto_002bc8bc(void* arg0) __asm__("Auto_002bc8bc");
extern "C" void Auto_002bc8bc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
p[0x0C] = 0u;
p[0x0D] = 0u;
p[0x0E] = 0u;
p[0x0F] = 0u;
p[0x10] = 0u;
*(float*)(p + 0x14) = g_002bc91c_f1;
*(float*)(p + 0x18) = g_002bc91c_f1;
*(float*)(p + 0x1C) = g_002bc920_f0;
*(float*)(p + 0x20) = g_002bc920_f0;
*(float*)(p + 0x24) = g_002bc920_f0;
p[0x2E] = 0u;
p[0x2C] = 0xFFu;
*(float*)(p + 0x28) = g_002bc920_f0;
*(float*)(p + 0x30) = g_002bc920_f0;
p[0x34] = 0u;
p[0x35] = 0u;
*(float*)(p + 0x38) = g_002bc920_f0;
*(float*)(p + 0x3C) = g_002bc920_f0;
*(uint32_t*)(p + 0x40) = 0u;
}
