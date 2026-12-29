// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t GLOBAL_0017E8B4;
void FUN_0027e624(void*, int32_t);
void FUN_0027e9a0(void*, void*, void*);
void FUN_0027ea6c(void*, void*);
extern "C" uint32_t Auto_0017e804(uint32_t arg0, void* arg1, void* arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_0017e804");
extern "C" uint32_t Auto_0017e804(uint32_t arg0, void* arg1, void* arg2, int32_t arg3, uint32_t* arg4) {
uint8_t local[0x6c];
*(uint32_t*)local = GLOBAL_0017E8B4;
*(uint8_t*)(local + 0x68) = 0;
FUN_0027e624(local, 0);
for (int32_t i = 0; i < arg3; ++i) {
    void* p = ((void**)arg1)[i];
    void* q = ((void**)arg2)[i];
    if (p != 0 && q != 0 && (int8_t)local[0x68] <= 0) {
        FUN_0027e9a0(local, p, q);
    }
}
if (local[0x68] == 0) {
    FUN_0027ea6c(local, local + 0x58);
    local[0x68] = 1;
}
uint32_t* src = (uint32_t*)(local + 0x58);
uint32_t* dst = (uint32_t*)arg4;
dst[4] = 16;
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
return 1;
}
