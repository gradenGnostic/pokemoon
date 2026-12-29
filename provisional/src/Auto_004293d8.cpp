// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00464bc0(void*);
uint32_t FUN_00357668(void*);
uint32_t FUN_004a2c88(uint32_t);
void* FUN_00464c44(void*);
void FUN_00317d8c(void*, void*);
uint32_t FUN_004a2b5c(uint32_t);
uint32_t FUN_00107374(int32_t);
void FUN_001048b4(uint32_t);
extern "C" void Auto_004293d8(void* arg0) __asm__("Auto_004293d8");
extern "C" void Auto_004293d8(void* arg0) {
void* base = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x28);
void* r7 = FUN_00464bc0(base);
uint32_t t = FUN_00357668(r7);
uint32_t spc = t;
uint32_t r0 = FUN_004a2c88(t);
int32_t r8 = (int32_t)(1 - r0);
void* sl = FUN_00464c44(base);
void* fp = FUN_00464bc0(base);
void* obj = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x2c);
void** vtable = (void**)*(void**)((uint8_t*)obj);
((void(*)(void*, void*))vtable[0])(obj, sl);
FUN_00317d8c(*(void**)((uint8_t*)arg0 + 0x30), fp);
*(uint32_t*)((uint8_t*)arg0 + 0x38) = 0x47;
*(void**)((uint8_t*)arg0 + 0x3c) = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x2c);
*(void**)((uint8_t*)arg0 + 0x40) = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x30);
uint32_t r = FUN_004a2b5c(spc);
*(uint32_t*)((uint8_t*)arg0 + 0x44) = r;
uint32_t r2 = FUN_00107374(0xb);
*(uint32_t*)((uint8_t*)arg0 + 0x48) = r2;
*(void**)((uint8_t*)base + 0x219c) = r7;
FUN_001048b4(r2);
}
