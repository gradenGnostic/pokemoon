// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00497d78(void*, void*, uint8_t*, void*);
extern int32_t FUN_00497ad4(void*);
extern "C" void* Auto_00496e04(void* arg0, uint8_t* arg1) __asm__("Auto_00496e04");
extern "C" void* Auto_00496e04(void* arg0, uint8_t* arg1) {
void* __inner = *(void**)((uint8_t*)arg0 + 0x24); void* __node = *(void**)((uint8_t*)__inner + 0x4); while (__node != 0) { void* __table = *(void**)__node; void* __fn = *(void**)((uint8_t*)__table + 0x8); int32_t __status = ((int32_t(*)(void*))__fn)(__node); if (__status == 1 || __status == 2) { uint8_t __flag = 0; double __d0; FUN_00497d78(&__d0, *(void**)((uint8_t*)__node + 0x10), &__flag, arg1); double __d1 = __d0; if (FUN_00497ad4(&__d1) != 0 && __flag != 0) return __node; } __node = *(void**)((uint8_t*)__node + 0x8); } return 0;
}
