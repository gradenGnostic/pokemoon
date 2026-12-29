// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00148a20(uint32_t arg0);
extern void FUN_00108a70(void* arg0, uint32_t arg1);
extern void* DAT_0053938c;
extern "C" void* Auto_00539344(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00539344");
extern "C" void* Auto_00539344(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t size = arg1;
if (size == 0) size = 1;
void* p = FUN_00148a20(size);
if (p == 0) return DAT_0053938c;
if ((arg3 & 0x100) != 0) FUN_00108a70(p, size);
*(void**)arg0 = p;
return 0;
}
