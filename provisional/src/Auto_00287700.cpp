// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0028777c;
extern uint32_t g_00287780;
extern void FUN_004b4afc(void*, void*);
extern uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00287700(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3, uint8_t arg4, uint8_t arg5) __asm__("Auto_00287700");
extern "C" uint32_t Auto_00287700(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3, uint8_t arg4, uint8_t arg5) {
thread_local uint8_t tls[256]; uint8_t* p = tls + 0x80; *reinterpret_cast<uint32_t*>(p + 0) = g_0028777c; *reinterpret_cast<uint32_t*>(p + 4) = arg1; *reinterpret_cast<uint32_t*>(p + 8) = arg2[0]; *reinterpret_cast<uint32_t*>(p + 12) = arg2[1]; p[16] = (uint8_t)arg2[2]; FUN_004b4afc(p + 0x14, arg3); p[0x1c] = arg4; p[0x20] = arg5; *reinterpret_cast<uint32_t*>(p + 0x24) = 0x20u; *reinterpret_cast<uint32_t*>(p + 0x2c) = 0u; *reinterpret_cast<uint32_t*>(p + 0x30) = arg0; uint32_t status = svc_0x32(g_00287780); if (status & 0x80000000u) { return status; } return *reinterpret_cast<uint32_t*>(p + 4);
}
