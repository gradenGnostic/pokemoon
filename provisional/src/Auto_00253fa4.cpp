// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00254074;
extern uint32_t DAT_00254078;
void FUN_0017c144(void*);
int32_t FUN_004795ec(int32_t);
void FUN_00236f28(void*);
void FUN_00236d90(void*, void*, int32_t);
int32_t FUN_0017d6c8(int32_t, uint32_t);
int32_t FUN_0019b2c0(int32_t);
void FUN_0017ab10(int32_t, int32_t);
void* FUN_00240c90(void*);
void FUN_0017c3a8(int32_t*, void*);
void FUN_0017c378(int32_t*, void*);
void FUN_00236f84(void*);
extern "C" void Auto_00253fa4(uint32_t arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_00253fa4");
extern "C" void Auto_00253fa4(uint32_t arg0, int32_t* arg1, int32_t arg2) {
int32_t* r5 = arg1;
int32_t r4 = arg2;
uint8_t local[28];
FUN_0017c144(r5);
if (FUN_004795ec(r4) != 0) {
FUN_00236f28(local);
int32_t t = FUN_004795ec(r4);
FUN_00236d90(local, reinterpret_cast<void*>(0x00254060), t);
uint32_t v = *reinterpret_cast<uint32_t*>(local + 4);
t = FUN_0017d6c8(r4, v);
t = FUN_0019b2c0(t);
FUN_0017ab10(r4, t);
*reinterpret_cast<uint32_t*>(local + 0x14) = DAT_00254074;
void* r = FUN_00240c90(local + 8);
FUN_0017c3a8(r5, r);
FUN_00236f84(local);
} else {
*reinterpret_cast<uint32_t*>(local + 0xc) = DAT_00254078;
void* r = FUN_00240c90(local);
FUN_0017c378(r5, r);
}
}
