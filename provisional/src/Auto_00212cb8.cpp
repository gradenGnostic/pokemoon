// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b9e64(void*, uint32_t, void*);
void* FUN_001e82f0(void*, uint32_t);
void* FUN_00555900(void*, uint32_t);
void* FUN_00236f28(void*);
void* FUN_00554ff8(void*, uint32_t);
void* FUN_005559c0(void*, uint32_t);
void* FUN_00240c90(void*, void*);
extern uintptr_t LIT_00212E04;
extern uintptr_t LIT_00212E08;
extern uintptr_t LIT_00212E0C;
extern uintptr_t LIT_00212E10;
extern uintptr_t LIT_00212E14;
extern uintptr_t LIT_00212E18;
extern "C" void* Auto_00212cb8(void* arg0) __asm__("Auto_00212cb8");
extern "C" void* Auto_00212cb8(void* arg0) {
uintptr_t stack_buf[3];
uint8_t* B = reinterpret_cast<uint8_t*>(FUN_001b9e64(arg0, 2u, reinterpret_cast<uint8_t*>(stack_buf) + sizeof(uintptr_t)));
*reinterpret_cast<uintptr_t*>(B + 0) = LIT_00212E04;
*reinterpret_cast<uint32_t*>(B + 0x68) = 0;
*reinterpret_cast<uint32_t*>(B + 0x6c) = 0;
*reinterpret_cast<uint32_t*>(B + 0x70) = 0;
*reinterpret_cast<uint8_t*>(B + 0x74) = 1;
*reinterpret_cast<uint32_t*>(B + 0x78) = 0;
*reinterpret_cast<uint32_t*>(B + 0x7c) = 0;
*reinterpret_cast<uint32_t*>(B + 0x80) = 0;
*reinterpret_cast<uint32_t*>(B + 0x84) = 0;
*reinterpret_cast<uint32_t*>(B + 0x88) = 0;
*reinterpret_cast<uint32_t*>(B + 0x8c) = 0;

uint8_t* P = reinterpret_cast<uint8_t*>(FUN_001e82f0(B + 0x90, 0u));
*reinterpret_cast<uintptr_t*>(P + 0x78) = LIT_00212E08;
*reinterpret_cast<uint8_t*>(P + 0x7c) = 0;

uint8_t* Q = reinterpret_cast<uint8_t*>(FUN_00555900(P + 0x98, 0u));
uint8_t* R = Q - 0x20;
*reinterpret_cast<uintptr_t*>(R + 0) = LIT_00212E0C;
*reinterpret_cast<uint32_t*>(R + 8) = 0;
*reinterpret_cast<uint32_t*>(R + 0xc) = 0;
*reinterpret_cast<uint32_t*>(R + 0x10) = 0;
*reinterpret_cast<uint32_t*>(Q - 8) = 0;
*reinterpret_cast<uint32_t*>(Q - 4) = 0;

uintptr_t begin_addr = *reinterpret_cast<uintptr_t*>(Q);
uintptr_t end_addr = *reinterpret_cast<uintptr_t*>(Q + 4);
if (begin_addr != end_addr) {
  for (uintptr_t elem_addr = begin_addr; elem_addr != end_addr; elem_addr += 8) {
    uint8_t* elem = reinterpret_cast<uint8_t*>(elem_addr);
    uintptr_t vtbl_addr = *reinterpret_cast<uintptr_t*>(elem);
    uintptr_t fn_addr = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vtbl_addr));
    reinterpret_cast<void (*)(void*)>(fn_addr)(elem);
  }
  uintptr_t span = end_addr - begin_addr;
  uintptr_t bytes = span & ~static_cast<uintptr_t>(7);
  uintptr_t old_end = *reinterpret_cast<uintptr_t*>(R + 0x24);
  *reinterpret_cast<uintptr_t*>(R + 0x24) = old_end - bytes;
}

uint8_t* S = R + 0x30;
*reinterpret_cast<uintptr_t*>(S) = LIT_00212E10;
*reinterpret_cast<uint8_t*>(S + 4) = 0;
uint8_t* A = reinterpret_cast<uint8_t*>(FUN_00236f28(S + 0xc));
uint8_t* B2 = reinterpret_cast<uint8_t*>(FUN_00554ff8(A + 8, 0u));
uint8_t* C2 = reinterpret_cast<uint8_t*>(FUN_00554ff8(B2 + 0xc, 0u));
uint8_t* D2 = reinterpret_cast<uint8_t*>(FUN_005559c0(C2 + 0xc, 0u));
*reinterpret_cast<uint32_t*>(D2 + 0xc) = 0;
uint8_t* Y = D2 - 0x2c;
*reinterpret_cast<uintptr_t*>(Y) = LIT_00212E14;
*reinterpret_cast<uint32_t*>(Y + 0x3c) = 0;
uint8_t* Z = Y - 0x138;
*stack_buf = LIT_00212E18;
uint8_t* E = reinterpret_cast<uint8_t*>(FUN_00240c90(Z + 0x178, stack_buf));
uint8_t* result = E - 0x178;
*reinterpret_cast<uint32_t*>(result + 0x184) = 0;
return result;
}
