// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_00483fb0(void *arg0);
void FUN_0018dd10(void *arg0);
void FUN_0018db8c(void *arg0, void *arg1);
void FUN_00236ed4(void *arg0, void *arg1);
void FUN_0023f810(void);
void FUN_00236f84(void *arg0);
void FUN_0018dd80(void *arg0);
void FUN_003fddbc(void *arg0, void *arg1);
void *FUN_001d1e58(void *arg0);
extern "C" void Auto_003fe4b0(void* arg0, const void* arg1) __asm__("Auto_003fe4b0");
extern "C" void Auto_003fe4b0(void* arg0, const void* arg1) {
uint8_t *self = (uint8_t *)arg0;
const uint8_t *src = (const uint8_t *)arg1;
self[5] = 0;
{
    uint32_t z = 0;
    __builtin_memcpy(self + 0x28, &z, 4);
}
if (src[0x10] == 4) {
    uint32_t obj = 0;
    __builtin_memcpy(&obj, self + 0x14, 4);
    if (obj != 0) {
        uint32_t vtable = 0;
        __builtin_memcpy(&vtable, (uint8_t *)(uintptr_t)obj, 4);
        void (*fn)(void *);
        __builtin_memcpy(&fn, (uint8_t *)(uintptr_t)vtable + 0x1c, sizeof(fn));
        fn((void *)(uintptr_t)obj);
    }
    return;
}
{
    uint8_t local_buf[12];
    __builtin_memcpy(local_buf + 0, src + 0x38, 4);
    __builtin_memcpy(local_buf + 4, src + 0x3c, 4);
    __builtin_memcpy(local_buf + 8, src + 0x40, 4);
    if (FUN_00483fb0(local_buf) != 0) {
        uint8_t stack_obj[0x228];
        uint32_t p8 = 0;
        __builtin_memcpy(&p8, self + 8, 4);
        FUN_0018dd10(stack_obj);
        FUN_0018db8c(stack_obj, (void *)(uintptr_t)p8);
        {
            uint32_t tmp = 0;
            __builtin_memcpy(&tmp, stack_obj + 4, 4);
            FUN_00236ed4(stack_obj + 0x220, (void *)(uintptr_t)tmp);
        }
        FUN_0023f810();
        FUN_00236f84(stack_obj + 0x220);
        FUN_0018dd80(stack_obj);
        {
            uint32_t f38 = 0;
            __builtin_memcpy(&f38, self + 0x38, 4);
            FUN_003fddbc(self, (void *)(uintptr_t)f38);
        }
        {
            uint32_t p2c = 0;
            uint32_t p2c_8 = 0;
            uint32_t val = 0;
            __builtin_memcpy(&p2c, self + 0x2c, 4);
            __builtin_memcpy(&p2c_8, (uint8_t *)(uintptr_t)p2c + 8, 4);
            __builtin_memcpy(&val, (uint8_t *)(uintptr_t)p2c_8 + 0x0c, 4);
            __builtin_memcpy(self + 0x20, &val, 4);
        }
        {
            uint32_t obj = 0;
            __builtin_memcpy(&obj, self + 0x14, 4);
            if (obj != 0) {
                uint32_t vtable = 0;
                __builtin_memcpy(&vtable, (uint8_t *)(uintptr_t)obj, 4);
                void (*fn)(void *, void *);
                __builtin_memcpy(&fn, (uint8_t *)(uintptr_t)vtable + 0, sizeof(fn));
                fn((void *)(uintptr_t)obj, self + 8);
            }
        }
    } else {
        uint32_t obj = 0;
        __builtin_memcpy(&obj, self + 0x14, 4);
        if (obj != 0) {
            void *r2 = FUN_001d1e58(local_buf);
            uint32_t vtable = 0;
            __builtin_memcpy(&vtable, (uint8_t *)(uintptr_t)obj, 4);
            void (*fn)(void *, void *, void *);
            __builtin_memcpy(&fn, (uint8_t *)(uintptr_t)vtable + 0x20, sizeof(fn));
            fn((void *)(uintptr_t)obj, local_buf, r2);
        }
    }
}
self[5] = 0;
}
