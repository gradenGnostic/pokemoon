// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00370d98;
extern uintptr_t DAT_00370d9c[];
extern "C" void Auto_00370d4c(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370d4c");
extern "C" void Auto_00370d4c(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t val = (uint32_t)arg3;
uint32_t idx = (uint32_t)DAT_00370d98 ^ (uint32_t)arg2;
typedef uint32_t (*XformFn)(uint32_t);
XformFn fn = (XformFn)DAT_00370d9c[idx + 4];
val = fn(val);
uint32_t buf = val;
void** obj = (void**)arg1;
typedef void (*WriteFn)(void*, void*, uint32_t);
WriteFn writeFn = (WriteFn)((void**)obj[0])[1];
writeFn(arg1, &buf, 4);
}
