// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0046C5D0;
extern uint32_t DAT_0046C5D4;
void* FUN_00107374(uint32_t arg0);
void FUN_002fe954(void* arg0, void* arg1);
uint32_t FUN_003e9f3c(uint32_t arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00317e08(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_0031bb4c(void* arg0, uint32_t arg1);
uint32_t FUN_004931f4(void* arg0);
uint32_t FUN_00493288(void* arg0);
void FUN_00468078(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00467ffc(void* arg0, uint32_t arg1);
extern "C" void Auto_0046c3ac(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, void* arg5) __asm__("Auto_0046c3ac");
extern "C" void Auto_0046c3ac(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, void* arg5) {
uint8_t buf1[0x190]; uint8_t buf2[0x190]; uint8_t* sb = (uint8_t*)FUN_00107374(0xb); FUN_002fe954(buf1, (void*)(uintptr_t)0x190); FUN_002fe954(buf2, (void*)(uintptr_t)0x190); uint32_t ip = (arg1 != 0) ? 0xd9u : DAT_0046C5D0; uint32_t fp = 0; uint32_t i = 0; uint32_t r7 = 1; for (;;) { uint8_t* entry = (uint8_t*)0; if (arg1 != 0) { if (i < 0xd9u) { entry = *(uint8_t**)((uint8_t*)arg5 + 0x10) + i * 12u; } } else { if (i <= 0x11cu) { entry = *(uint8_t**)((uint8_t*)arg5 + 0x14) + i * 12u; } } if (*(uint32_t*)entry == (uint32_t)arg3) { *(uint32_t*)(buf1 + fp * 4u) = *(uint32_t*)(entry + 4); *(uint32_t*)(buf2 + fp * 4u) = *(uint32_t*)(entry + 8); fp++; } i++; if (i >= ip) { r7 = 1; break; } } do { uint32_t idx = FUN_003e9f3c(fp); uint32_t r4v = *(uint32_t*)(buf1 + idx * 4u); uint32_t r6v = *(uint32_t*)(buf2 + idx * 4u); uint8_t* obj = (uint8_t*)0; uint8_t* vret = ((uint8_t* (*)(uint8_t*))(uintptr_t)*(uint32_t*)(*(uint32_t*)(void*)sb + 0x34))(sb); obj = (uint8_t*)FUN_00105500(0x10u, vret); if (obj != 0) { uint8_t* vret2 = ((uint8_t* (*)(uint8_t*))(uintptr_t)*(uint32_t*)(*(uint32_t*)(void*)sb + 0x34))(sb); obj = (uint8_t*)FUN_00317e08(obj, vret2, (uint32_t)(uint16_t)r4v, 0x62u, (uint32_t)0xFFFFFFFFu, (uint32_t)0xFFFFFFFFu); } if (r6v != 0) { FUN_0031bb4c(obj, r6v & 0xffu); } if ((uint32_t)arg2 != (uint32_t)arg3) { if (FUN_004931f4(obj) != (uint32_t)arg2) { if (FUN_00493288(obj) != (uint32_t)arg2) { uint32_t found = 0; uint32_t k = 0; while (k < 0x10u) { if (*(uint16_t*)((uintptr_t)DAT_0046C5D4 + k * 2u) == (uint16_t)r4v) { found = 1; break; } k = (k + 1u) & 0xffu; if (k >= 0x10u) break; } if (found == 0) { r7 = 0; } } } } else { if ((uint32_t)arg4 != r4v) { r7 = 0; } } if (r7 == 0) { uint32_t v1 = FUN_00493288(obj); uint32_t v2 = FUN_004931f4(obj); FUN_00468078(arg0, v2, v1); FUN_00467ffc(arg0, (uint32_t)(uint16_t)r4v); } if (obj != 0) { ((void (*)(void*))(uintptr_t)*(uint32_t*)(*(uint32_t*)(void*)obj + 8))(obj); } } while (r7 != 0);
}
