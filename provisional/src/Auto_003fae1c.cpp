// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00210d90(void*, uint32_t);
uint32_t sub_003fbe10(void*, void*, uint32_t, uint32_t);
void sub_00190d74(void*);
extern "C" uint32_t Auto_003fae1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003fae1c");
extern "C" uint32_t Auto_003fae1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t tmp[64];
sub_00210d90((void*)tmp, arg1);
*(uint32_t*)(tmp + 8) = arg2;
*(uint32_t*)(tmp + 12) = arg3;
uint32_t result = sub_003fbe10(arg0, (void*)tmp, arg4, arg5);
uint32_t begin = *(uint32_t*)(tmp + 0x30);
uint32_t end = *(uint32_t*)(tmp + 0x34);
*(uint32_t*)tmp = *(uint32_t*)(uintptr_t)0x003FAEA0u;
if (begin != end) {
    uint32_t it = begin;
    do {
        (*(void (**)(void*))(*(uint32_t*)(uintptr_t)it))((void*)(uintptr_t)it);
        it += 8;
    } while (it != end);
}
sub_00190d74((void*)(uintptr_t)begin);
return result;
}
