// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0030C8B0;
extern float g_literal_0030C8B4;
extern "C" void Auto_0030c854(uint8_t* arg0) __asm__("Auto_0030c854");
extern "C" void Auto_0030c854(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0x00) = g_literal_0030C8B0;
*(uint32_t*)(arg0 + 0x04) = 0;
*(uint32_t*)(arg0 + 0x08) = 0;
*(uint32_t*)(arg0 + 0x0C) = 0;
*(uint32_t*)(arg0 + 0x10) = 0;
*(uint8_t*)(arg0 + 0x14) = 4;
*(uint8_t*)(arg0 + 0x15) = 0x0F;
*(uint8_t*)(arg0 + 0x16) = 1;
*(uint32_t*)(arg0 + 0x18) = 0;
*(uint32_t*)(arg0 + 0x1C) = 0;
*(uint32_t*)(arg0 + 0x20) = 0;
*(uint32_t*)(arg0 + 0x24) = 0;
*(uint32_t*)(arg0 + 0x28) = 0;
float f = g_literal_0030C8B4;
*(float*)(arg0 + 0x2C) = f;
*(float*)(arg0 + 0x30) = f;
*(float*)(arg0 + 0x34) = f;
*(float*)(arg0 + 0x38) = f;
}
