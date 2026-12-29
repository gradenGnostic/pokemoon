// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_mrc_thread(void);
int32_t FUN_svc_0x32(void*);
extern uintptr_t DAT_001721a0;
extern uintptr_t DAT_001721a4;
extern "C" int32_t Auto_00172128(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t arg10, uint32_t arg11, uint32_t arg12) __asm__("Auto_00172128");
extern "C" int32_t Auto_00172128(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t arg10, uint32_t arg11, uint32_t arg12) {
uint32_t* out = arg0; void* tp = FUN_mrc_thread(); uint8_t* r4 = (uint8_t*)tp; uintptr_t ip = DAT_001721a0; *(uintptr_t*)(r4 + 0x80) = ip; r4 += 0x80; *(uint32_t*)(r4 + 0x0c) = arg4; *(uint32_t*)(r4 + 0x20) = arg9; *(uint32_t*)(r4 + 0x04) = arg2; *(uint32_t*)(r4 + 0x08) = arg3; *(uint32_t*)(r4 + 0x10) = arg5; *(uint32_t*)(r4 + 0x14) = arg6; *(uint32_t*)(r4 + 0x18) = arg7; *(uint32_t*)(r4 + 0x1c) = arg8; *(uint8_t*)(r4 + 0x24) = arg10; *(uint32_t*)(r4 + 0x30) = 0; *(uint32_t*)(r4 + 0x34) = arg1; *(uint32_t*)(r4 + 0x28) = arg11; *(uint32_t*)(r4 + 0x2c) = arg12; uintptr_t g = DAT_001721a4; void* r0v = (void*)*(uintptr_t*)g; int32_t svc = FUN_svc_0x32(r0v); if (!(svc & 0x80000000)) { *out = *(uint32_t*)(r4 + 0x08); return *(int32_t*)(r4 + 0x04); } return svc;
}
