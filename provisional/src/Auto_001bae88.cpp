// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t LIT_001BAF94;
extern uint32_t LIT_001BAF98;
extern uint32_t LIT_001BAF9C;
extern uint32_t LIT_001BAFA0;
extern uint32_t LIT_001BAFA4;
extern uint32_t LIT_001BAFA8;
extern uint32_t LIT_001BAFAC;
void* FUN_001b0860(void* self, uint32_t value);
void* FUN_001991c4(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00190d9c(uint32_t size);
void FUN_002fe954(void* ptr, uint32_t size);
void FUN_0052a9a8(void* self, uint32_t arg1, uint32_t arg2);
void FUN_00528bf4(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern "C" void* Auto_001bae88(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_001bae88");
extern "C" void* Auto_001bae88(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint32_t v1 = (arg1 == 0xFFFFFFFFu) ? 0xFu : arg1;
uint32_t v2 = (static_cast<uint32_t>(arg2) == 0xFFFFFFFFu) ? 8u : static_cast<uint32_t>(arg2);
*reinterpret_cast<uint32_t*>(base + 0x0) = LIT_001BAF94;
*reinterpret_cast<uint32_t*>(base + 0x4) = 0u;
void* p = FUN_001b0860(base + 0x10, 0x20000000u);
p = FUN_001991c4(reinterpret_cast<uint8_t*>(p) + 0x28, LIT_001BAF9C, 0u, LIT_001BAF98);
p = FUN_001991c4(reinterpret_cast<uint8_t*>(p) + 0x70, LIT_001BAF98 + 0x1BC0u, 0u, LIT_001BAF98);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) - 0xA0) = 0u;
uint8_t* obj = reinterpret_cast<uint8_t*>(p) - 0xA8;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) - 0x9C) = 0u;
*reinterpret_cast<uint32_t*>(obj + 0x0) = LIT_001BAFA0;
void* allocated = FUN_00190d9c(0x70u);
if (allocated != 0) {
    FUN_002fe954(allocated, 0x70u);
}
*reinterpret_cast<void**>(obj + 0x118) = allocated;
uint8_t* a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x20) = LIT_001BAFA4;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x24) = LIT_001BAFA8;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x28) = 0u;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
FUN_0052a9a8(a, LIT_001BAFAC, 0x38u);
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x58) = LIT_001BAFA4;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x5C) = LIT_001BAFA8;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
*reinterpret_cast<uint32_t*>(a + 0x60) = 0u;
a = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(obj + 0x118));
FUN_00528bf4(a + 0x38, 0xFFFFFFFFu, 8u, v1, v2, 0u, LIT_001BAFAC, 0x38u);
return obj;
}
