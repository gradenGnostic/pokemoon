// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004865f0(void* arg0, uint32_t arg1, void* arg2);
void FUN_002b7c18(void* arg0, void* arg1, uint32_t arg2);
int32_t FUN_00489230(void* arg0);
uint32_t FUN_00487a94(void* arg0);
void FUN_002fec20(void* arg0, const void* arg1, uint32_t arg2);
void FUN_002b7ba4(void* arg0);
uint32_t FUN_004891b0(void* arg0, uint32_t arg1);
void FUN_002b7b70(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t* PTR_002B62E0;
extern "C" void Auto_002b61ac(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002b61ac");
extern "C" void Auto_002b61ac(void* arg0, uint32_t arg1, void* arg2) {
struct {
    int32_t v0;
    uint32_t v4;
    uint8_t v8;
    uint8_t pad[3];
} ctx;
uint8_t obj10[16];
uint8_t obj20[20];
ctx.v0 = -1;
ctx.v4 = 0;
ctx.v8 = 0;
if (FUN_004865f0(*(void**)((uint8_t*)arg0 + 4), arg1, &ctx.v0) == 0) {
    return;
}
if (ctx.v8 == 0) {
    return;
}
{
    void** vtbl0 = *(void***)arg0;
    void* src = ((void* (*)(void*, int32_t))vtbl0[4])(arg0, ctx.v0);
    FUN_002b7c18(obj10, src, 0);
    if (FUN_00489230(obj10) != 0) {
        return;
    }
    {
        uint32_t size = FUN_00487a94(src);
        uint32_t count = ctx.v4;
        void** vtbl2 = *(void***)arg2;
        uint8_t* buf = (uint8_t*)((void* (*)(void*, uint32_t))vtbl2[2])(arg2, size + (count << 2) + 4u);
        if (buf == 0) {
            return;
        }
        FUN_002fec20(buf, src, size);
        *(uint32_t*)(buf + size) = *PTR_002B62E0;
        FUN_002b7c18(obj20, buf, 1);
        FUN_002b7ba4(obj20);
        for (uint32_t i = 0; i < count; i++) {
            uint32_t val = FUN_004891b0(obj10, i);
            FUN_002b7b70(obj20, i, val);
        }
        {
            void** vtbl0b = *(void***)arg0;
            ((void (*)(void*, int32_t, uint8_t*))vtbl0b[2])(arg0, ctx.v0, buf);
        }
    }
}
}
