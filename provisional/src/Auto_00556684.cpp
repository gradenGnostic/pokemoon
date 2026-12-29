// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_005566f0(void*, void*, void*, uint32_t, uint32_t);
extern "C" void FUN_002fec20(void*, void*, uint32_t);
extern "C" uint32_t Auto_00556684(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00556684");
extern "C" uint32_t Auto_00556684(void* arg0, uint32_t* arg1, uint32_t arg2) {
void* base = arg0;
uint32_t* out_ptr = arg1;
uint32_t count = arg2;
uint32_t* p24 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(base) + 0x24);
uint32_t saved = *p24;
uint32_t val0 = *reinterpret_cast<uint32_t*>(base);
if (saved != 0) {
uint8_t __buf[0x14];
FUN_005566f0(__buf, reinterpret_cast<uint8_t*>(base) + 4, reinterpret_cast<uint8_t*>(base) + 0x14, 1, val0);
if (count > saved) count = saved;
FUN_002fec20(out_ptr, __buf, count);
*p24 = 0;
}
return saved;
}
