// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_002b51a0;
extern uint32_t PTR_002b51a4;
extern uint32_t PTR_002b51a8;
void* FUN_002ac3f8(void*);
void* FUN_002b7d7c(void*);
void FUN_00106398(void*);
extern "C" void* Auto_002b511c(void* arg0, uint8_t arg1) __asm__("Auto_002b511c");
extern "C" void* Auto_002b511c(void* arg0, uint8_t arg1) {
uint8_t* obj = (uint8_t*)FUN_002ac3f8(arg0);
*(uint32_t*)obj = PTR_002b51a0;
*(uint32_t*)(obj + 0x120) = 0;
*(uint32_t*)(obj + 0x124) = 0;
*(uint32_t*)(obj + 0x128) = 0;
*(uint32_t*)(obj + 0x12c) = 0;
*(uint32_t*)(obj + 0x130) = 0;
uint8_t* iptr = (uint8_t*)(uintptr_t)PTR_002b51a4;
uint32_t v1 = *(uint32_t*)iptr;
*(uint32_t*)(obj + 0x11c) = v1;
uint32_t v3 = *(uint32_t*)(iptr + 0x0c);
uint32_t off = *(uint32_t*)((uint8_t*)(uintptr_t)v1 - 0x30);
*(uint32_t*)(obj + 0x11c + off) = v3;
*(uint32_t*)(obj + 0x134) = PTR_002b51a8;
uint8_t* p = (uint8_t*)FUN_002b7d7c(obj + 0x13c);
*(uint32_t*)(p + 0x44) = 0;
*(uint32_t*)(p + 0x48) = 0;
*(uint32_t*)(p + 0x50) = 0xFFFFFFFFu;
*(uint32_t*)(p + 0x4c) = 0;
uint8_t* self = p - 0x13c;
*(uint8_t*)(self + 0x190) = 0;
*(uint8_t*)(self + 0x191) = arg1;
FUN_00106398(p + 0x48);
return self;
}
