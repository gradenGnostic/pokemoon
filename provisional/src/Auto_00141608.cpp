// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00144674(uint8_t*, uint8_t*);
int32_t FUN_001447d0(uint8_t*, uint8_t*, uint8_t*);
void FUN_00144838(uint8_t*, uint8_t*, uint8_t*, uint8_t*);
extern "C" void Auto_00141608(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00141608");
extern "C" void Auto_00141608(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t* r6 = (uint8_t*)arg0;
uint8_t* r4 = (uint8_t*)arg1;
uint8_t* r5 = (uint8_t*)arg2;
uint8_t* r7 = (uint8_t*)arg3;
uint8_t* orig_arg2 = (uint8_t*)arg2;
if (*(uint32_t*)(r7 + 0x148) != 0) return;
uint32_t a = *(uint32_t*)(r4 + 0x10);
uint32_t b = *(uint32_t*)(r5 + 0x10);
if (a == b) {
 if (a != 0) *(uint32_t*)(r6 + 0x10) = 1;
 else *(uint32_t*)(r6 + 0x10) = 0;
 FUN_00144674(r6, r4);
 return;
}
if (a != 0) {
 uint8_t* tmp = r5;
 r5 = r4;
 r4 = orig_arg2;
}
int32_t cmp = FUN_001447d0(r4, r5, r7);
if (cmp >= 0) *(uint32_t*)(r6 + 0x10) = 0;
else {
 uint8_t* tmp = r4;
 r4 = r5;
 r5 = tmp;
 *(uint32_t*)(r6 + 0x10) = 1;
}
FUN_00144838(r6, r4, r5, r7);
return;
}
