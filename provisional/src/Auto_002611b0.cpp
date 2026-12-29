// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_001076a8(uint32_t arg0);
int32_t fn_00261674(uint32_t *arg0, void *arg1, uint32_t arg2);
void fn_00107730(uint32_t arg0);
void fn_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" int32_t Auto_002611b0(void* arg0, uint16_t arg1) __asm__("Auto_002611b0");
extern "C" int32_t Auto_002611b0(void* arg0, uint16_t arg1) {
uint32_t obj;
uint32_t *g;
int32_t res;
uint32_t tmp;

obj = *(uint32_t *)0x00261210u;
fn_001076a8(obj);
g = *(uint32_t **)0x00261214u;
tmp = g[3];
res = fn_00261674(&tmp, arg0, (uint32_t)arg1);
if (res == *(int32_t *)0x00261218u) {
    if (res < 0) {
        fn_00105b38(res, 0x002611FCu, (uint32_t)res >> 31);
    }
}
fn_00107730(obj);
return res;
}
