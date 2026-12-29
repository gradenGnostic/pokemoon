// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_004164cc(void* arg0);
void* f_004b4968(int32_t arg0, int32_t arg1);
void* f_00100050(void* arg0, const void* arg1, int32_t arg2, int32_t arg3);
int32_t f_00496d88(int32_t arg0, int32_t arg1);
void f_00497b78(void* arg0, int32_t arg1, void* arg2);
int32_t f_001176b0(int32_t arg0);
int32_t f_00412b10(void* arg0, int32_t arg1, int32_t arg2);
extern const uint8_t DAT_00414d7c;
extern "C" int32_t Auto_00414c3c(void* arg0, int32_t arg1, int32_t arg2, void* arg3, int32_t arg4) __asm__("Auto_00414c3c");
extern "C" int32_t Auto_00414c3c(void* arg0, int32_t arg1, int32_t arg2, void* arg3, int32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
int32_t ret;
*(int32_t*)(self + 4) = 0;
*(int32_t*)(self + 8) = 0;
*(int32_t*)(self + 12) = 0;
*(int32_t*)(self + 16) = 0;
*(int32_t*)(self + 20) = 0;
*(int32_t*)(self + 24) = 0;
*(int32_t*)(self + 28) = arg1;
*(int32_t*)(self + 32) = arg2;
*(int32_t*)(self + 0) = *(int32_t*)arg3;
f_004164cc((void*)self);
ret = *(int32_t*)(self + 4);
if (arg4 != 0) {
    return ret;
}
{
    void* alloc = f_004b4968((int32_t)0x9e0, *(int32_t*)(self + 32));
    if (alloc != (void*)0) {
        uint8_t* p = (uint8_t*)alloc;
        *(int32_t*)(p + 0) = (int32_t)0xb4;
        *(int32_t*)(p + 4) = (int32_t)0xe;
        alloc = f_00100050((void*)(p + 8), (const void*)&DAT_00414d7c, (int32_t)0xb4, (int32_t)0xe);
    }
    *(uintptr_t*)(self + 36) = (uintptr_t)alloc;
}
for (int32_t i = 0; i < 14; i++) {
    uintptr_t arr4 = *(uintptr_t*)(self + 4);
    int32_t v = *(int32_t*)(arr4 + (uintptr_t)i * 4);
    if (v < 0) {
        ret = v;
    } else {
        int32_t sp0 = 0;
        uint8_t local8[8];
        int32_t r = f_00496d88(*(int32_t*)(self + 28), v);
        f_00497b78((void*)local8, r, (void*)&sp0);
        {
            uintptr_t arrC = *(uintptr_t*)(self + 12);
            uintptr_t entry = *(uintptr_t*)(arrC + (uintptr_t)i * 4);
            int32_t val = *(int32_t*)entry;
            uint8_t idx8 = (uint8_t)i;
            if ((idx8 == 0u) || (idx8 == 1u) || (idx8 == 10u)) {
                val = val << 1;
            }
            {
                int32_t adj = f_001176b0(sp0 - val - 3);
                int32_t idx45 = i * 15;
                idx45 = idx45 + (idx45 * 2);
                ret = f_00412b10((void*)(*(uintptr_t*)(self + 36) + (uintptr_t)idx45 * 4), *(int32_t*)(self + 32), adj + 1);
            }
        }
    }
}
return ret;
}
