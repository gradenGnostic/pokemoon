// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00105500(uint32_t);
void* sub_0033dbe0(void*, void*);
void* sub_0015aff0(void);
double sub_0015b034(int32_t);
void sub_0033c9f0(void*, void*, void*, void*, int32_t, void*);
extern "C" void* Auto_0015bea4(void* arg0, void* arg1) __asm__("Auto_0015bea4");
extern "C" void* Auto_0015bea4(void* arg0, void* arg1) {
void* r4 = arg0;
uint8_t* b = (uint8_t*)r4;
*(uint32_t*)b = 0;
b[4] = 0;
b[5] = 0;
b[6] = 0;
*(uint32_t*)(b + 8) = 0;
b[12] = 0;
b[13] = 0;
b[14] = 0;
*(uint32_t*)(b + 0x424) = 0;
*(uint32_t*)(b + 0x428) = 0;
b[0x42c] = 0;
*(uint32_t*)(b + 0x430) = 0;
void* param2 = arg1;
void* allocated = sub_00105500(0x470);
if (allocated != 0) {
    allocated = sub_0033dbe0(allocated, param2);
}
*(void**)b = allocated;
void* r6 = sub_0015aff0();
double d = sub_0015b034(15);
union { double value; uint32_t words[2]; } conv;
conv.value = d;
uint32_t lo = conv.words[0];
uint32_t hi = conv.words[1];
sub_0033c9f0(*(void**)b, (void*)(uintptr_t)hi, (void*)(uintptr_t)lo, (void*)(uintptr_t)hi, 15, r6);
return r4;
}
