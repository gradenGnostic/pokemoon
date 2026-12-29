// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00145218(void *arg0, void *arg1, void *arg2, void **arg3, uint32_t arg4);
int32_t FUN_001461b8(void **arg0, void *arg1, uint32_t arg2, uint32_t arg3);
void FUN_001451a0(void *arg0);
void FUN_001461a0(void *arg0, uint32_t arg1);
extern "C" int32_t Auto_00145340(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_00145340");
extern "C" int32_t Auto_00145340(void* arg0, void* arg1, int32_t arg2) {
uint8_t *node;
uint32_t size = (uint32_t)arg2;
if (size == 0) {
    node = *(uint8_t **)arg0;
    if (node == (uint8_t *)0) {
        return (int32_t)-1;
    }
    size = *(uint32_t *)(node + 8);
    if (size == 0) {
        return (int32_t)-1;
    }
}
{
    void *sp4 = (void *)0;
    void *sp8 = (void *)0;
    FUN_00145218(arg0, arg1, (void *)0, &sp4, size);
    {
        int32_t err = FUN_001461b8(&sp8, sp4, size, (uint32_t)0x100);
        if (err != 0) {
            return err;
        }
    }
    node = *(uint8_t **)arg0;
    if (node != (uint8_t *)0) {
        uint8_t *field0 = *(uint8_t **)(node + 0);
        void *field4 = *(void **)(node + 4);
        uint32_t field8 = *(uint32_t *)(node + 8);
        if (field4 != (void *)0) {
            *(void **)(node + 4) = (void *)0;
            FUN_001451a0(field4);
        }
        if (field0 != (uint8_t *)0) {
            void *fieldC = *(void **)(node + 0xC);
            if (fieldC != (void *)0) {
                void (*fn)(void *) = *(void (**)(void *))(field0 + 4);
                if (fn != (void (*)(void *))0) {
                    fn((void *)node);
                }
                fieldC = *(void **)(node + 0xC);
                FUN_001461a0(fieldC, field8);
            }
        }
        {
            uint32_t flags = *(uint32_t *)(node + 0x10);
            if ((flags & 1u) != 0) {
                FUN_001461a0((void *)node, field8);
            }
        }
    }
    *(void **)arg0 = (void *)0;
    {
        int32_t res = FUN_00145218(arg0, arg1, sp8, &sp4, size);
        if (res != 0) {
            FUN_001461a0(sp8, size);
            return res;
        }
    }
    node = *(uint8_t **)arg0;
    if (node != (uint8_t *)0) {
        *(uint32_t *)(node + 0x10) = *(uint32_t *)(node + 0x10) | 1u;
    }
    return 0;
}
}
