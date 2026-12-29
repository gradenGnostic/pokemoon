// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_AT_003C2B0C;
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_00311954(void* arg0, void* arg1);
void FUN_00310e08(void* arg0, void* arg1);
void FUN_003109ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_0030fdc4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_003102dc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5);
void FUN_0031148c(void* arg0, void* arg1, uint32_t arg2);
void FUN_0030fa18(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, void* arg4, void* arg5, uint32_t arg6, uint32_t arg7);
void FUN_0030fd78(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_003c29f4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003c29f4");
extern "C" void Auto_003c29f4(uint8_t* arg0, uint32_t arg1) {
uint8_t st[0x34]; uint8_t* lit = PTR_AT_003C2B0C; void* ctx; void* obj; *(uint32_t*)(arg0 + 0x1C) = 1; *(uint8_t*)(arg0 + 0x69) = (uint8_t)arg1; *(uint32_t*)(st + 0x28) = *(uint32_t*)(lit + 4); *(uint32_t*)(st + 0x2C) = *(uint32_t*)(lit + 8); *(uint32_t*)(st + 0x24) = *(uint32_t*)(arg0 + 0x14); *(uint32_t*)(st + 0x10) = *(uint32_t*)(lit + 12); *(uint32_t*)(st + 0x14) = *(uint32_t*)(lit + 16); *(uint32_t*)(st + 0x18) = *(uint32_t*)(lit + 20); *(uint32_t*)(st + 0x1C) = *(uint32_t*)(lit + 24); *(uint32_t*)(st + 0x20) = *(uint32_t*)(lit + 28); *(uint32_t*)(st + 0x1C) = *(uint32_t*)(arg0 + 0x14); st[0x21] = (arg1 == 0) ? 0 : 1; ctx = *(void**)(arg0 + 8); obj = FUN_00105500(0x44u, *(uint32_t*)((uint8_t*)ctx + 8)); if (obj != 0) { obj = FUN_00311954(obj, *(void**)(arg0 + 8)); } *(void**)(arg0 + 0x10) = obj; FUN_00310e08(obj, *(void**)(arg0 + 8)); FUN_003109ac(obj, *(void**)(arg0 + 8), 0x80u, 0xAu); FUN_0030fdc4(obj, *(void**)(arg0 + 8), 0u, 0u, 0u); FUN_003102dc(obj, st + 0x24, 1u, 1u, *(void**)(arg0 + 8), 0x00010000u); FUN_0031148c(obj, st + 0x24, 1u); { void* c = *(void**)(arg0 + 8); uint32_t p0 = *(uint32_t*)((uint8_t*)c + 0x10); uint32_t p1 = *(uint32_t*)((uint8_t*)c + 0x14); FUN_0030fa18(*(void**)(arg0 + 0x10), 0u, st + 0x10, 1u, (void*)(uintptr_t)p0, (void*)(uintptr_t)p1, 0u, 0u); } FUN_0030fd78(*(void**)(arg0 + 0x10), 0u, 0x3Fu, 0u);
}
