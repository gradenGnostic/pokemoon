// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002b70b8(void* arg0);
extern void* FUN_002b6e4c(void* arg0, int32_t arg1);
extern void FUN_002b716c(void* arg0, void* arg1);
extern "C" void Auto_002b3060(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_002b3060");
extern "C" void Auto_002b3060(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) {
*(uint32_t*)(arg0 + 0x2328) = arg1;
void* r5 = FUN_002b70b8(arg0 + 0x2000);
uint8_t* obj = (uint8_t*)FUN_002b6e4c(r5, 0xb);
*(uint32_t*)(obj + 0xc) = *(uint32_t*)((uint8_t*)r5 + 0x184);
*(uint8_t*)(obj + 4) = 0x28;
*(void**)(obj + 0x10) = (void*)(arg0 + 0x118);
*(void**)(obj + 0x28) = (void*)(arg0 + 0x2314);
uint32_t* src = arg2;
*(uint32_t*)(obj + 0x18) = src[0];
*(uint32_t*)(obj + 0x1c) = src[1];
*(uint32_t*)(obj + 0x20) = src[2];
*(uint32_t*)(obj + 0x24) = src[3];
FUN_002b716c(r5, obj);
}
