// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00108898(void *arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" int32_t Auto_00108864(void* arg0, int32_t arg1) __asm__("Auto_00108864");
extern "C" int32_t Auto_00108864(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uintptr_t vptr = *(const uintptr_t *)self;
typedef int32_t (*VFunc)(void *);
VFunc vf = (VFunc)(*(const uintptr_t *)(vptr + 0x1Cu));
int32_t vresult = vf((void *)self);
return FUN_00108898((void *)self, arg1, vresult, 1);
}
