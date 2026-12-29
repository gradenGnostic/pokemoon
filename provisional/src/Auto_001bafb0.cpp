// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b0860(void*, uint32_t);
void* FUN_001991c4(void*, void*, uint32_t, void*);
void* FUN_00190d9c(uint32_t);
void FUN_002fe954(void*, uint32_t);
void* FUN_0052a9a8(void*, const void*, uint32_t);
void* FUN_00528bf4(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, const void*, uint32_t);
extern void* DAT_001bb0ac;
extern void* DAT_001bb0b4;
extern void* DAT_001bb0b8;
extern void* DAT_001bb0bc;
extern void* DAT_001bb0c0;
extern void* DAT_001bb0c4;
extern void* DAT_001bb0c8;
extern "C" void* Auto_001bafb0(void* arg0) __asm__("Auto_001bafb0");
extern "C" void* Auto_001bafb0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_001bb0ac;
*(uint32_t*)(self + 4) = 0;
void* p = FUN_001b0860(self + 0x10, 0x20000000u);
p = FUN_001991c4((uint8_t*)p + 0x28, DAT_001bb0b4, 0u, DAT_001bb0b8);
p = FUN_001991c4((uint8_t*)p + 0x70, (void*)((uint8_t*)DAT_001bb0b8 + 0x1bc0), 0u, DAT_001bb0b8);
uint8_t* q = (uint8_t*)p;
*(uint32_t*)(q - 0xa0) = 0;
*(uint32_t*)(q - 0x9c) = 0;
uint8_t* base = q - 0xa8;
*(void**)base = DAT_001bb0bc;
void* obj = FUN_00190d9c(0x70u);
if (obj != 0) {
  FUN_002fe954(obj, 0x70u);
}
*(void**)(base + 0x118) = obj;
*(void**)((uint8_t*)obj + 0x20) = DAT_001bb0c0;
*(void**)((uint8_t*)obj + 0x24) = DAT_001bb0c4;
*(uint32_t*)((uint8_t*)obj + 0x28) = 0;
FUN_0052a9a8(obj, DAT_001bb0c8, 0x38u);
*(void**)((uint8_t*)obj + 0x58) = DAT_001bb0c0;
*(void**)((uint8_t*)obj + 0x5c) = DAT_001bb0c4;
*(uint32_t*)((uint8_t*)obj + 0x60) = 0;
FUN_00528bf4((uint8_t*)obj + 0x38, 0xFFFFFFFFu, 8u, 0xFu, 8u, 0u, DAT_001bb0c4, 0x38u);
return base;
}
