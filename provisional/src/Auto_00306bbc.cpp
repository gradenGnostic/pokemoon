// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001048b4(void*);
extern "C" void Auto_00306bbc(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, void* arg4, int32_t arg5, float arg6, int32_t arg7) __asm__("Auto_00306bbc");
extern "C" void Auto_00306bbc(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, void* arg4, int32_t arg5, float arg6, int32_t arg7) {
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg3;
void* obj = arg4;
void* vt = *(void**)obj;
void* (*fn)(void*) = (void* (*)(void*))*(void**)((uint8_t*)vt + 0x34);
void* r = fn(obj);
int32_t flag = arg5;
if (flag == 0) {
    r = (void*)0;
} else {
    vt = *(void**)obj;
    fn = (void* (*)(void*))*(void**)((uint8_t*)vt + 0x34);
    r = fn(obj);
}
(void)arg6;
uint8_t b = (uint8_t)arg7;
(void)b;
if (flag == 0) {
    FUN_001048b4((void*)0);
} else {
    FUN_001048b4(r);
};
}
