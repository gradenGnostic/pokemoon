// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050(void*);
int32_t fn_0x1e12d4(void*, void*);
void fn_0x230010(void*, uint32_t);
void fn_0x1b9e24(void*, void*);
extern uint8_t global_0x001b4030[];
extern uint32_t global_0x001b4054[2];
extern uint8_t global_0x001b40e0[];
extern uint32_t global_0x001b4088[2];
extern uint8_t global_0x001b40e4[];
extern uint8_t global_0x001b40b0[];
extern uint8_t global_0x001b40e8[];
extern "C" void Auto_001b4010(void* arg0) __asm__("Auto_001b4010");
extern "C" void Auto_001b4010(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* a = fn_0x232050(self);
void* b = *(void**)((uint8_t*)a + 0x10);
int32_t cmp = fn_0x1e12d4(b, *(void**)(self + 0x114));
uint8_t mode = *(uint8_t*)(self + 0x178);
void* stk[4];
if (cmp == 0 || mode == 3) {
    uint32_t* arr = global_0x001b4088;
    stk[0] = (void*)global_0x001b4030;
    stk[1] = (void*)(uintptr_t)arr[0];
    stk[2] = (void*)(uintptr_t)arr[1];
    stk[3] = (void*)global_0x001b40e8;
    fn_0x1b9e24(self, stk);
    return;
}
if (mode == 1) {
    fn_0x230010(self, 10);
    return;
}
if (mode == 2) {
    uint32_t* base = (uint32_t*)global_0x001b40b0;
    stk[0] = (void*)global_0x001b4030;
    stk[1] = (void*)(uintptr_t)base[0x278 / 4];
    stk[2] = (void*)(uintptr_t)base[0x27c / 4];
    stk[3] = (void*)global_0x001b40e8;
    fn_0x1b9e24(self, stk);
    return;
}
uint32_t* arr = global_0x001b4054;
stk[0] = (void*)global_0x001b4030;
stk[1] = (void*)(uintptr_t)arr[0];
stk[2] = (void*)(uintptr_t)arr[1];
stk[3] = (void*)global_0x001b40e8;
fn_0x1b9e24(self, stk);
}
