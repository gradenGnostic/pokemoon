// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040af94;
extern void* DAT_0040af98;
extern uint32_t DAT_0040af9c;
extern uint8_t DAT_0040afa0[];
void FUN_00117634(void*, const void*, uint32_t);
void FUN_002fe954(void*, uint32_t);
void FUN_004b4a4c(void*);
void FUN_00357728();
uint32_t FUN_004a3594();
int32_t FUN_00100260(void*, const void*, uint32_t, uint32_t);
void* FUN_00105500(uint32_t, void*);
void* FUN_00267ffc(void*, const void*);
void* FUN_0035f274(void*, void*, void*, uint32_t, int32_t);
extern "C" uint32_t* Auto_0040ae08(uint32_t* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5, int32_t* arg6) __asm__("Auto_0040ae08");
extern "C" uint32_t* Auto_0040ae08(uint32_t* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5, int32_t* arg6) {
*reinterpret_cast<void**>((uint8_t*)arg0 + 0) = DAT_0040af94; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 4) = arg3; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 8) = arg4; *(uint8_t*)((uint8_t*)arg0 + 0xc) = 0; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x10) = 0; *reinterpret_cast<void**>((uint8_t*)arg0 + 0x14) = nullptr; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x4c4) = 0; *reinterpret_cast<void**>((uint8_t*)arg0 + 0x18) = DAT_0040af98; *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x4c8) = 0; FUN_00117634((uint8_t*)arg0 + 0x1c, (const void*)arg5, 7); FUN_002fe954((uint8_t*)arg0 + 0x24, 0x400); FUN_002fe954((uint8_t*)arg0 + 0x424, 0x80); FUN_004b4a4c((uint8_t*)arg0 + 0x4a4); FUN_004b4a4c((uint8_t*)arg0 + 0x4ae); FUN_004b4a4c((uint8_t*)arg0 + 0x4b8); if (arg6 != 0) { int32_t* t0 = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(arg6[0])); if (t0 != 0) { *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4a4) = t0[0]; *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4a8) = t0[1]; *(uint8_t*)((uint8_t*)arg0 + 0x4ac) = *(reinterpret_cast<uint8_t*>(t0) + 8); } int32_t* t1 = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(arg6[1])); if (t1 != 0) { *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4ae) = t1[0]; *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4b2) = t1[1]; *(uint8_t*)((uint8_t*)arg0 + 0x4b6) = *(reinterpret_cast<uint8_t*>(t1) + 8); } int32_t* t2 = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(arg6[2])); if (t2 != 0) { *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4b8) = t2[0]; *reinterpret_cast<int32_t*>((uint8_t*)arg0 + 0x4bc) = t2[1]; *(uint8_t*)((uint8_t*)arg0 + 0x4c0) = *(reinterpret_cast<uint8_t*>(t2) + 8); } } uint8_t* r8 = (uint8_t*)arg0 + 0x424; FUN_00357728(); uint32_t val = FUN_004a3594(); FUN_00100260(r8, DAT_0040afa0, val, DAT_0040af9c); void* tmp = FUN_00105500(0x30, arg1); if (tmp != 0) tmp = FUN_00267ffc(tmp, r8); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x14) = tmp; void* tmp2 = FUN_00105500(8, arg1); if (tmp2 != 0) tmp2 = FUN_0035f274(tmp2, arg0, arg1, 1, arg2); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x4c4) = tmp2; return arg0;
}
