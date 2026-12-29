// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00235e00(void* arg0);
extern void* sub_00179e88(void* arg0, void* arg1, uint32_t arg2);
extern uint32_t WORD_0017d660;
extern uint32_t WORD_0017d664;
extern uint32_t WORD_0017d668;
extern uint32_t WORD_0017d66c;
extern uint32_t WORD_0017d670;
extern "C" void* Auto_0017d5b0(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0017d5b0");
extern "C" void* Auto_0017d5b0(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t* self = (uint8_t*)sub_00235e00(arg0);
*(uint32_t*)self = WORD_0017d660;
*(uint8_t*)(self + 0x84) = 0;
*(uint8_t*)(self + 0x85) = 0;
*(uint8_t*)(self + 0x86) = 0;
*(uint32_t*)(self + 0x80) = WORD_0017d664;
uint32_t v = *(uint32_t*)(self + 0x58);
uint32_t r3 = *(uint32_t*)((uint8_t*)(uintptr_t)WORD_0017d668 + 0x1C);
*(uint32_t*)(self + 0x58) = ((v << 10) >> 10) | (r3 << 22);
*(uint32_t*)self = WORD_0017d66c;
*(uint8_t*)(self + 0x94) = 0;
*(uint8_t*)(self + 0x95) = 0;
*(uint8_t*)(self + 0x96) = 0;
*(uint32_t*)(self + 0x90) = WORD_0017d664;
*(uint8_t*)(self + 0xA4) = 0;
*(uint8_t*)(self + 0xA5) = 0;
*(uint8_t*)(self + 0xA6) = 0;
*(uint32_t*)(self + 0xA0) = WORD_0017d664;
uint32_t local0 = 0;
sub_00179e88((void*)(self + 0xB8), (void*)&local0, 1u);
*(uint32_t*)(self + 0x9C) = 0;
*(uint32_t*)(self + 0x98) = 0;
*(uint32_t*)(self + 0x8C) = 0;
*(uint32_t*)(self + 0x88) = 0;
*(uint32_t*)(self + 0xAC) = 0;
*(uint32_t*)(self + 0xA8) = 0;
*(uint32_t*)(self + 0xB0) = *(uint32_t*)((uint8_t*)(uintptr_t)WORD_0017d668 + 0x54);
*(uint32_t*)(self + 0x168) = WORD_0017d670;
return (void*)self;
}
