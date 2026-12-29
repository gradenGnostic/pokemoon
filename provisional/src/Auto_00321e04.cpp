// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107590(void* arg0);
void FUN_00107750(int32_t arg0, uint32_t arg1);
void FUN_00108d58(void* arg0);
void FUN_001083e4(void* arg0);
int32_t svc_18(uint32_t arg0);
int32_t svc_23(uint32_t arg0);
int32_t svc_24(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t g_00321ef0;
extern "C" void Auto_00321e04(void* arg0) __asm__("Auto_00321e04");
extern "C" void Auto_00321e04(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_00107590(self + 0x60);
FUN_00107590(self + 0x58);
int32_t res = svc_18(*(uint32_t*)(self + 0x2c));
uint32_t status = ((uint32_t)res) >> 31;
if (status != 0) {
    FUN_00107750(res, status);
}
uint32_t handle = *(uint32_t*)(self + 0x20);
if (handle != 0) {
    int32_t res24 = svc_24(handle, status, 0u, 0u);
    uint32_t status24 = ((uint32_t)res24) >> 31;
    uint32_t r4res = (uint32_t)res24;
    if (status24 != 0) {
        FUN_00107750(res24, status24);
    }
    if (g_00321ef0 == (r4res << 22)) {
        int32_t res24b = svc_24(*(uint32_t*)(self + 0x20), status24, 0xFFFFFFFFu, 0xFFFFFFFFu);
        uint32_t status24b = ((uint32_t)res24b) >> 31;
        if (status24b != 0) {
            FUN_00107750(res24b, status24b);
        }
        self[0x24] = 1;
        FUN_00108d58(self + 0x20);
        if (*(uint32_t*)(self + 0x20) != 0) {
            svc_23(*(uint32_t*)(self + 0x20));
            *(uint32_t*)(self + 0x20) = 0;
        }
    }
}
void* obj = *(void**)(self + 0x1c);
if (obj != 0) {
    uint8_t* vtbl = *(uint8_t**)obj;
    void (*fn)(void*) = *(void (**)(void*))(vtbl + 4);
    fn(obj);
    *(void**)(self + 0x1c) = 0;
}
for (uint32_t i = 0; i < 7; i++) {
    FUN_001083e4(self + 0x40 + i * 8);
}
self[0xc5] = 0;
self[0xc6] = 0;
}
