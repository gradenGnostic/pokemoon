// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053f5ec(void *arg0, void *arg1);
void FUN_0053f478(void *arg0);
void FUN_0053f74c(void *arg0);
extern "C" void* Auto_00184d9c(void* arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_00184d9c");
extern "C" void* Auto_00184d9c(void* arg0, int32_t* arg1, int32_t* arg2) {
uint8_t local[16];
FUN_0053f5ec((void *)local, arg0);
for (;;) {
    void *obj = *(void **)((uint8_t *)local + 8);
    if (obj == (void *)0) {
        FUN_0053f74c((void *)local);
        return (void *)0;
    }
    {
        void **vtable = *(void ***)obj;
        int32_t (*get_type)(void *) = (int32_t (*)(void *))vtable[7];
        if (get_type(obj) != 2) {
            FUN_0053f478((void *)local);
            continue;
        }
    }
    if (*(uint8_t *)((uint8_t *)obj + 0x10) != 1) {
        FUN_0053f478((void *)local);
        continue;
    }
    if (*(int32_t *)((uint8_t *)obj + 0x80) != *arg1) {
        FUN_0053f478((void *)local);
        continue;
    }
    if (*arg2 != 0) {
        if (*(int32_t *)((uint8_t *)obj + 0x70) != *arg2) {
            FUN_0053f478((void *)local);
            continue;
        }
    }
    {
        uint32_t *ref = (uint32_t *)((uint8_t *)obj + 4);
        uint32_t nv = __atomic_sub_fetch(ref, 1, __ATOMIC_ACQ_REL);
        if (nv == 0) {
            uint8_t *flag = (uint8_t *)obj + 8;
            if (*flag == 0) {
                *flag = 1;
                void (*dtor)(void *) = (void (*)(void *))(*(void ***)obj)[1];
                dtor(obj);
            }
        }
    }
    return obj;
}
}
