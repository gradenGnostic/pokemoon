// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_0014721c;
extern void *DAT_00147220;
void *FUN_00539280(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, void *arg6);
void *FUN_0053926c(void *arg0, uint32_t arg1, void *arg2);
extern "C" void* Auto_00147170(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00147170");
extern "C" void* Auto_00147170(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void *(*local_10)(void *);
void *local_c;
void *result;
local_c = (void *)0;
if ((arg0 == (void *)0) || (arg3 == 0u)) {
    return DAT_0014721c;
}
result = FUN_00539280(arg0, 0x10u, 0u, arg2, arg1, 2u, (void *)&local_10);
if (result != (void *)0) {
    return result;
}
result = FUN_0053926c(arg0, 0x10u, &local_c);
if (result != (void *)0) {
    return result;
}
result = local_10(local_c);
if (result == (void *)0) {
    return DAT_00147220;
}
return (*(void *(**)(void *, uint32_t, uint32_t, uint32_t))((unsigned char *)result + 0x0c))(arg0, arg1, arg2, arg3);
}
