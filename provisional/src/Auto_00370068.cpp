// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00582ed0(void* arg0);
void FUN_00370e50(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t STR_0037013C[];
extern "C" void Auto_00370068(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00370068");
extern "C" void Auto_00370068(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t buf[44];
FUN_00582ed0(buf);
FUN_00370e50(buf, STR_0037013C, arg4, arg5);
((void (**)(void*))*(void**)buf)[2](buf);
uint8_t* s = *(uint8_t**)(buf + 4);
uint32_t n = 0;
while (s[n] != 0) {
    n++;
    if (n > 0x40000u) break;
}
if (n > 0x40000u) n = 0;
((void (**)(void*))*(void**)buf)[2](buf);
((void (**)(void*, void*, uint32_t))*(void**)arg1)[1](arg1, s, n);
void* p = (uint8_t*)arg0 + 4;
((void (**)(void*))*(void**)p)[2](p);
((void (**)(void*, void*, uint32_t))*(void**)arg1)[1](arg1, *(void**)((uint8_t*)arg0 + 8), 1u);
}
