// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void*, const void*, uint32_t);
void* FUN_00310cec(void*, uint32_t);
void* FUN_0048ee3c(void*);
uint32_t FUN_004995f4(void*, uint32_t);
uint32_t FUN_00499f48(void*, uint32_t, uint32_t, void*);
void FUN_002e6c68(void*, void*, void*, void*, uint32_t);
void FUN_002ec3c8(void*, uint32_t, uint32_t);
extern "C" void* Auto_0044936c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0044936c");
extern "C" void* Auto_0044936c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t frame[0xBC];
uint8_t* sp = frame;
FUN_00108b84(sp + 4, (const void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00449504U, 0xb4);
void* r5 = *(void**)((uint8_t*)arg0 + 0x60);
*(uint32_t*)(sp + 0xb8) = *(uint32_t*)FUN_00310cec(r5, 0);
r5 = FUN_0048ee3c(r5);
uint32_t v8 = FUN_004995f4(r5, 0xbb);
*(uint32_t*)(sp + 8) = v8;
*(uint32_t*)(sp + 0xc) = FUN_00499f48(r5, v8, 1, (void*)(sp + 0xb8));
uint32_t v2c = FUN_004995f4(r5, 0xce);
*(uint32_t*)(sp + 0x2c) = v2c;
*(uint32_t*)(sp + 0x30) = FUN_00499f48(r5, v2c, 0x26, (void*)(sp + 0xb8));
uint32_t v50 = FUN_004995f4(r5, 0xcd);
*(uint32_t*)(sp + 0x50) = v50;
*(uint32_t*)(sp + 0x54) = FUN_00499f48(r5, v50, 0x26, (void*)(sp + 0xb8));
uint32_t v74 = FUN_004995f4(r5, 0xed);
*(uint32_t*)(sp + 0x74) = v74;
*(uint32_t*)(sp + 0x78) = FUN_00499f48(r5, v74, 0x26, (void*)(sp + 0xb8));
uint32_t v98 = FUN_004995f4(r5, 0xee);
*(uint32_t*)(sp + 0x98) = v98;
*(uint32_t*)(sp + 0x9c) = FUN_00499f48(r5, v98, 0x26, (void*)(sp + 0xb8));
void* a0 = *(void**)((uint8_t*)arg0 + 0xa0);
void* a8 = *(void**)((uint8_t*)a0 + 8);
FUN_002e6c68(arg0, a8, r5, sp + 4, 5);
void* r4b = *(void**)((uint8_t*)arg0 + 0x10);
uint32_t c2 = *(uint32_t*)(uintptr_t)0x00449508U;
FUN_002ec3c8(r4b, 0, c2);
uint32_t c3 = *(uint32_t*)(uintptr_t)0x0044950CU;
FUN_002ec3c8(r4b, 1, c3);
FUN_002ec3c8(r4b, 2, c3);
FUN_002ec3c8(r4b, 3, c3);
FUN_002ec3c8(r4b, 4, c3);
return (void*)(sp + 0xb8);
}
