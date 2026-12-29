// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002b3364(int32_t);
int64_t FUN_0053e1b0(int32_t);
int32_t SVC_0x24(int32_t, int32_t, int32_t, int32_t);
void FUN_00107750(int32_t);
void FUN_00108d58(void*);
int32_t SVC_0x23(int32_t);
extern "C" void Auto_002b2bf4(void* arg0) __asm__("Auto_002b2bf4");
extern "C" void Auto_002b2bf4(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
if (self[0x15] != 0u) {
    self[0x14] = 1u;
    int32_t a = FUN_002b3364(self[0x15]);
    int64_t b = FUN_0053e1b0(a);
    int32_t handle = *reinterpret_cast<int32_t*>(self);
    int32_t rc = SVC_0x24(handle, static_cast<int32_t>(b >> 32), -1, -1);
    if (rc < 0) {
        FUN_00107750(rc);
    }
    self[0x04] = 1u;
    FUN_00108d58(self);
    handle = *reinterpret_cast<int32_t*>(self);
    if (handle != 0) {
        SVC_0x23(handle);
        *reinterpret_cast<int32_t*>(self) = 0;
    }
    *reinterpret_cast<int32_t*>(self + 0x10) = -1;
    self[0x15] = 0u;
}
}
