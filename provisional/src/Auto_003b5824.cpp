// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003ba0dc(int32_t arg0);
int32_t FUN_003b895c(int32_t arg0);
int32_t FUN_003b5508(void *arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void FUN_003b63dc(void *arg0, uint32_t arg1);
void FUN_003b074c(void *arg0);
void FUN_003ba7c8(void *arg0, uint32_t arg1, const void *arg2);
int32_t FUN_003b7e30(int32_t arg0, const void *arg1, uint32_t arg2);
void FUN_003af66c(void *arg0, void *arg1);
void FUN_003af394(void *arg0, int32_t arg1, const void *arg2, void *arg3, void *arg4);
extern "C" int32_t Auto_003b5824(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003b5824");
extern "C" int32_t Auto_003b5824(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t *base = (uint8_t *)arg0;
int32_t idx = arg1;
uint8_t *entry = base + ((uintptr_t)idx * 72u) + 8u;
int32_t extra = arg3;
if (arg2 != 0) {
    int32_t v = FUN_003ba0dc(idx);
    return FUN_003b5508((void *)entry, idx, v, extra);
}
{
    int32_t v = FUN_003b895c(idx);
    uint8_t *obj = entry;
    int32_t result = 0;
    if (*(void **)(obj + 0x20) == (void *)0) {
        return result;
    }
    {
        void *sub = *(void **)(obj + 0x2c);
        uint32_t *counter = (uint32_t *)((uint8_t *)sub + 8);
        *counter = *counter + 1u;
    }
    FUN_003b63dc(*(void **)(obj + 0x2c), (uint32_t)(*(uint8_t *)(obj + 4)));
    FUN_003b074c((void *)(obj + 0x2c));
    if (extra != 0) {
        uint16_t *h = (uint16_t *)((uint8_t *)(*(void **)(obj + 0x2c)) + 0x14);
        *h = (uint16_t)(*h + 1u);
    }
    {
        typedef uint32_t (*StrLenFn)(const void *);
        uint32_t len = ((StrLenFn)(uintptr_t)0x00100ea4u)((const void *)v);
        uint32_t n = len + 1u;
        void *owner = *(void **)obj;
        void *owner2 = *(void **)owner;
        void **vtable = *(void ***)owner2;
        typedef void *(*AllocFn)(void *, uint32_t, uint32_t);
        void *buf = ((AllocFn)vtable[0])(owner2, n << 1, 0x20u);
        FUN_003ba7c8(buf, n, (const void *)v);
        result = FUN_003b7e30(idx, (const void *)buf, 0u);
        if (result == 0) {
            uint8_t tmp[16];
            FUN_003af66c((void *)tmp, *(void **)obj);
            FUN_003af394((void *)tmp, idx, (const void *)v, *(void **)(obj + 0x20), *(void **)(obj + 0x24));
            result = (int32_t)(*(int8_t *)(tmp + 8));
        }
        if (buf != (void *)0) {
            void *owner3 = *(void **)obj;
            void *owner4 = *(void **)owner3;
            void **vtable2 = *(void ***)owner4;
            typedef void (*FreeFn)(void *, void *);
            ((FreeFn)vtable2[1])(owner4, buf);
        }
        return result;
    }
}
}
