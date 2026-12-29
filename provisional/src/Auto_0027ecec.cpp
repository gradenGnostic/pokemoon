// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_00147c6c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t* arg6);
extern int32_t sub_00145fb8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4);
extern int32_t sub_00146140(uint32_t arg0, uint32_t arg1);
extern int32_t sub_001460ec(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5);
extern void sub_00145ed0(uint32_t arg0);
extern void sub_00147bac(uint32_t arg0);
extern "C" void* Auto_0027ecec(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0027ecec");
extern "C" void* Auto_0027ecec(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* base = (uint8_t*)arg0;
uint32_t local_c = 0;
uint32_t local_10 = 0;
uint32_t local_14 = 0;
uint32_t local_18 = 0;
uint32_t* lit = *(uint32_t**)((uintptr_t)0x0027EDD8);
int32_t r4 = sub_00147c6c(lit[4], 1, lit[5], *(uint32_t*)(base + 12), *(uint32_t*)(base + 8), &local_18, &local_10);
void* r5 = 0;
if (r4 == 0) {
    r4 = sub_00145fb8(lit[3], 6, 0x82, 4, &local_c);
    if (r4 == 0) {
        r4 = sub_00146140(local_c, local_10);
        if (r4 == 0) {
            r4 = sub_001460ec(local_c, arg1, arg2, arg3, arg4, &local_14);
            if (r4 == 0) {
                if (local_14 != 0) r5 = *(void**)((uintptr_t)0x0027EDDC);
            }
        }
    }
}
if (local_c != 0) sub_00145ed0(local_c);
if (local_10 != 0) sub_00147bac(local_10);
if (r4 != 0) return *(void**)((uintptr_t)0x0027EDE0);
return r5;
}
