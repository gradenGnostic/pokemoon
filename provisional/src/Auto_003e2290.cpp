// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003e0490(void*, void*, void*);
extern uint8_t unk_003E22B8[];
extern "C" void* Auto_003e2290(void* arg0, void* arg1, void* arg2) __asm__("Auto_003e2290");
extern "C" void* Auto_003e2290(void* arg0, void* arg1, void* arg2) {
uint8_t* r0 = (uint8_t*)sub_003e0490(arg0, arg1, arg2);
*(uint32_t*)(r0 + 0x10) = 0;
*(uint8_t**)r0 = unk_003E22B8;
*(uint32_t*)(r0 + 0x14) = 0;
*(uint32_t*)(r0 + 0x18) = 0;
*(uint32_t*)(r0 + 0x1c) = 0;
return (void*)r0;
}
