// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00370b3c;
extern uintptr_t DAT_00370b40[];
extern "C" void Auto_00370af4(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370af4");
extern "C" void Auto_00370af4(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t val = (uint8_t)arg3;
uint32_t idx = (uint32_t)DAT_00370b3c ^ (uint32_t)arg2;
typedef uint32_t (*XformFn)(uint32_t);
XformFn fn = (XformFn)DAT_00370b40[idx];
val = (uint8_t)fn((uint32_t)val);
uint8_t buf = val;
void** obj = (void**)arg1;
typedef void (*WriteFn)(void*, void*, uint32_t);
WriteFn writeFn = (WriteFn)((void**)obj[0])[1];
writeFn(arg1, &buf, 1);
}
