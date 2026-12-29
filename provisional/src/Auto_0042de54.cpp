// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_4911B4(void* arg0);
extern int32_t sub_49C200(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0042de54(void* arg0, void* arg1) __asm__("Auto_0042de54");
extern "C" uint32_t Auto_0042de54(void* arg0, void* arg1) {
uint32_t v = sub_4911B4(arg0); if (v >= 0xFFu) return 0u; if (v < 0x64u) { if (sub_49C200(arg1, 0x33u) == 0) return 0u; if (sub_49C200(arg1, 0x3Eu) <= 0) return 0u; return 1u; } if ((v - 0x64u) < 0x64u) { if (sub_49C200(arg1, 0x34u) == 0) return 0u; if (sub_49C200(arg1, 0x3Fu) <= 0) return 0u; return 1u; } if ((v - 0xC8u) < 0x37u) { if (sub_49C200(arg1, 0x35u) == 0) return 0u; if (sub_49C200(arg1, 0x40u) <= 0) return 0u; return 1u; } return 0u;
}
