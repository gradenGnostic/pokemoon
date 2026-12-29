// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a5d00(void*);
int32_t FUN_004a59a0(void*);
void FUN_00417828(void*, void*, int32_t, uint32_t, float, int32_t);
extern "C" void Auto_0040e324(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, float arg4, int32_t arg5) __asm__("Auto_0040e324");
extern "C" void Auto_0040e324(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, float arg4, int32_t arg5) {
void* self = arg0;
float s16 = arg4;
for (uint32_t i = 0; i < 0x0e; i++) {
    void* item = (void*)((uint8_t*)self + 216 * i + 0x114);
    int32_t r5 = (i == 0) ? 2 : arg5;
    if (FUN_004a5d00(item) != 0 && FUN_004a59a0(item) != 0) {
        void* vt = *(void**)item;
        typedef void (*VFn)(void*, void*, int32_t, uint32_t, float, int32_t);
        VFn fn = (VFn)*(void**)((uint8_t*)vt + 0x20);
        fn(item, arg1, arg2, arg3, s16, r5);
    }
}
FUN_00417828(self, arg1, arg2, arg3, s16, arg5);
}
