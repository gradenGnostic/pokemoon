// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00287840(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint8_t arg3, uint8_t arg4) __asm__("Auto_00287840");
extern "C" uint32_t Auto_00287840(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint8_t arg3, uint8_t arg4) {
uint32_t param1 = arg0; uint32_t param2 = arg1; uint32_t* param3 = arg2; uint8_t param4 = arg3; uint8_t param5 = arg4; thread_local uint8_t tls[512]; uint8_t* r4 = tls + 0x80; *(uint32_t*)(tls + 0x80) = *(uint32_t*)(uintptr_t)0x002878c8; *(uint32_t*)(r4 + 4) = param2; *(uint32_t*)(r4 + 8) = param3[0]; *(uint32_t*)(r4 + 0xc) = param3[1]; *(uint32_t*)(r4 + 0x10) = param3[2]; *(uint32_t*)(r4 + 0x14) = param3[3]; *(uint32_t*)(r4 + 0x18) = param3[4]; *(uint16_t*)(r4 + 0x1c) = *(uint16_t*)((uint8_t*)param3 + 0x14); r4[0x20] = param4; r4[0x24] = param5; *(uint32_t*)(r4 + 0x34) = param1; *(uint32_t*)(r4 + 0x28) = 0x20u; *(uint32_t*)(r4 + 0x30) = 0u; uint32_t syscall_id = *(uint32_t*)(*(uint32_t*)(uintptr_t)0x002878cc); int32_t ret = svc_0x32(syscall_id); if (ret >= 0) ret = *(int32_t*)(r4 + 4); return (uint32_t)ret;
}
