// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00108B84(void *dst, const void *src, uint32_t n);
void *sub_004B4968(uint32_t size, void *arg);
uint32_t sub_00164204(uint8_t *arg0, void *arg1, uint8_t *arg2, uint8_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, void *arg7, uint32_t arg8, uint32_t arg9, void *arg10, uint32_t arg11);
void sub_00357CD8(void *ptr);
extern const void *unk_003CD1AC;
extern uint32_t unk_003CD1B0;
extern "C" uint32_t Auto_003cd0f0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, void* arg3) __asm__("Auto_003cd0f0");
extern "C" uint32_t Auto_003cd0f0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, void* arg3) {
uint8_t buf[0x1D0];
sub_00108B84(buf, unk_003CD1AC, 0x1D0);
uint8_t *tmp = (uint8_t *)arg2 + 8;
void *alloc = sub_004B4968(0x120, arg3);
uint32_t result = sub_00164204(arg0, &tmp, arg1, arg2, 8, unk_003CD1B0, 0x7E, buf, 0x1CD, 0x300, alloc, 0x120);
if (alloc != 0) {
    sub_00357CD8(alloc);
}
if (result == 0) {
    return 0;
}
return result;
}
