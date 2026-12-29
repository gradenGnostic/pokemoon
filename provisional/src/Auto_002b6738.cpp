// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00486648(void* arg0, uint32_t arg1, uint32_t* arg2);
uint32_t FUN_002b6860(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t FUN_001047bc();
uint32_t FUN_001047ac();
void FUN_00174228(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_002b6738(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002b6738");
extern "C" uint32_t Auto_002b6738(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint32_t (*vfn10)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(*(void**)(*(uint8_t**)self + 0x10));
uint32_t v = vfn10(arg0, arg1);
if (v != 0u) {
    return v;
}
uint32_t info[3];
info[0] = 0xFFFFFFFFu;
info[1] = 0xFFFFFFFFu;
info[2] = 0u;
if (FUN_00486648(*(void**)(self + 4), arg1, info) == 0) {
    return 0u;
}
uint32_t size = info[0];
if (size == 0u || size == 0xFFFFFFFFu) {
    return 0u;
}
void* (*vfn_alloc)(void*, uint32_t) = (void* (*)(void*, uint32_t))(*(void**)(*(uint8_t**)arg2 + 8));
void* buf = vfn_alloc(arg2, size);
if (buf == 0) {
    return 0u;
}
if (arg4 != 0u) {
    uint32_t range_lo = FUN_001047bc();
    uint32_t range_size = FUN_001047ac();
    uintptr_t buf_addr = (uintptr_t)buf;
    uintptr_t lo = (uintptr_t)range_lo;
    uintptr_t hi = (uintptr_t)range_size + lo;
    uintptr_t end_addr = buf_addr + (uintptr_t)size;
    if (lo > buf_addr || end_addr > hi) {
        buf = 0;
    }
}
if (buf != 0) {
    uint32_t written = FUN_002b6860(arg0, arg1, buf, size, 0u, arg3);
    if (written != size) {
        return 0u;
    }
    FUN_00174228(buf, size);
}
if (buf == 0) {
    return 0u;
}
void (*vfn8)(void*, uint32_t, void*) = (void (*)(void*, uint32_t, void*))(*(void**)(*(uint8_t**)self + 8));
vfn8(arg0, arg1, buf);
return (uint32_t)(uintptr_t)buf;
}
