// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00252530(void* arg0);
void* sub_002580A4(void* arg0);
void* sub_00250FA4(void* arg0);
void* sub_00370DF0(uint32_t arg0);
void* sub_00253DEC(void* arg0);
void sub_00108A70(void* arg0, uint32_t arg1);
void sub_002589E0(void* arg0);
extern "C" void* Auto_00257c18(void* arg0, void* arg1) __asm__("Auto_00257c18");
extern "C" void* Auto_00257c18(void* arg0, void* arg1) {
uint8_t* arg0b = (uint8_t*)arg0;
uint8_t* arg1b = (uint8_t*)arg1;
sub_00252530(arg0);
/* Literal pool values at 0x00257D40..0x00257D6C are unknown from the provided evidence. */
const uint32_t LIT_D40 = 0u;
const uint32_t LIT_D44 = 0u;
const uint32_t LIT_D48 = 0u;
const uint32_t LIT_D4C = 0u;
const uint32_t LIT_D50 = 0u;
const uint32_t LIT_D54 = 0u;
const int32_t LIT_D58 = 0;
const int32_t LIT_D5C = 0;
const int32_t LIT_D60 = 0;
const uintptr_t LIT_D68_ADDR = 0u;
const uintptr_t LIT_D6C_ADDR = 0u;

*(uint32_t*)(arg0b + 0) = LIT_D40;
uint8_t* q = (uint8_t*)sub_002580A4(arg0b + 0x1000u + 0x19Cu);
q = (uint8_t*)sub_00250FA4(q + 0x10u);
*(uint32_t*)q = LIT_D48;
q += 0x5E8u;
q = (uint8_t*)sub_00250FA4(q);
*(uint32_t*)q = LIT_D44;
q += 0x5E8u;
q = (uint8_t*)sub_00250FA4(q);
*(uint32_t*)q = LIT_D4C;
q += 0x5E8u;
q = (uint8_t*)sub_00250FA4(q);
*(uint32_t*)q = LIT_D50;
q += 0x700u;
uint8_t* r4 = q - 0x2A64u;
*(uint32_t*)q = LIT_D54;
*(uint32_t*)(q + 0x64u) = 0u;
*(uint32_t*)(q + 0x68u) = 0u;

void* alloc = sub_00370DF0(0x190u);
if (alloc != 0) {
    alloc = sub_00253DEC(alloc);
}
uint8_t* r6 = r4 + 0x1000u;
*(void**)(r6 + 0x198u) = alloc;

*(uint16_t*)(r4 + LIT_D58) = 0u;
uint8_t b10 = *(uint8_t*)(arg1b + 0x10u);
uint8_t b11 = *(uint8_t*)(arg1b + 0x11u);
uint8_t b12 = *(uint8_t*)(arg1b + 0x12u);
int32_t r0off = LIT_D5C + (LIT_D58 >> 8);
int32_t r2off = LIT_D5C | (LIT_D58 >> 8);
*(uint8_t*)(r4 + LIT_D5C) = b10;
*(uint8_t*)(r4 + r2off) = b11;
int32_t r1off = LIT_D5C + (LIT_D5C >> 5);
*(uint8_t*)(r4 + r0off) = b12;
*(uint8_t*)(r4 + r1off) = 0u;
*(uint32_t*)(r4 + (r0off - 0xD)) = 0u;
*(uint32_t*)(r4 + (r0off - 0x9)) = 0u;
*(uint32_t*)(r4 + (r0off - 0x5)) = 0u;

sub_00108A70(r4 + LIT_D60 + 2, 0x100u);
*(uint8_t*)(r4 + LIT_D60) = 0u;
*(uint32_t*)(r6 + 0x168u) = 0u;
*(uint32_t*)(r6 + 0x16Cu) = 0u;
*(uint32_t*)(r4 + LIT_D60 + 2) = 0u;

sub_002589E0(*(void**)LIT_D68_ADDR);
*(uint8_t*)LIT_D6C_ADDR = 1u;
return (void*)r4;
}
