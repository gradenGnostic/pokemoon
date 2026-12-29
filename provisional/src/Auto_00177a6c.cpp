// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00280f5c(void*, uint16_t*, int32_t, int32_t*, void*, void*);
int32_t FUN_00105db0(void);
int32_t FUN_001081f8(void);
extern "C" bool Auto_00177a6c(void* arg0, uint16_t* arg1) __asm__("Auto_00177a6c");
extern "C" bool Auto_00177a6c(void* arg0, uint16_t* arg1) {
uint32_t v0[2];
uint32_t v1;
int32_t local = 0;
v0[0] = ~0U; v0[1] = ~0U; v1 = ~0U;
void* obj = *(void**)arg0;
void* sub = *(void**)((uint8_t*)obj + 4);
FUN_00280f5c(sub, arg1, 1, &local, v0, &v1);
if (FUN_00105db0() != 0 && FUN_001081f8() == 0) {
    arg1[0] = 0U; arg1[1] = 0U; ((uint8_t*)arg1)[4] = 0U;
}
return local > 0;
}
