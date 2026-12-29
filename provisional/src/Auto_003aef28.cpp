// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*vfn_t)(void*, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void Auto_003aef28(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_003aef28");
extern "C" void Auto_003aef28(void* arg0, int32_t arg1, int32_t arg2) {
vfn_t fn = *(vfn_t*)(*(uint32_t*)arg0 + 0xc);
fn(arg0, arg1, arg2, 0, 0, 0, 0);
}
