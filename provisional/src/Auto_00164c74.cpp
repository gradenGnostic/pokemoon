// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00165054(uint32_t, uint32_t*);
int32_t FUN_00164f7c(uint32_t, uint32_t, uint32_t);
uint8_t *FUN_00164f24(uint32_t, uint32_t);
int32_t FUN_001076a8(void*);
int32_t FUN_00107730(void*);
int32_t FUN_00105b68(void);
int32_t FUN_00178cf8(int32_t);
int32_t FUN_00178dbc(int32_t);
int32_t FUN_0016520c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* Auto_00164c74(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00164c74");
extern "C" uint8_t* Auto_00164c74(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t slot = arg3;
int32_t r0 = FUN_00165054(arg0, &slot);
if (r0 < 0) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(r0)));
}
if ((slot & 0xFFu) != 0u) {
    FUN_00164f7c(arg0, arg0, 0x40u);
    return FUN_00164f24(arg0, *arg1);
}
uint32_t lock_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00164D4Cu));
void* lock = reinterpret_cast<void*>(static_cast<uintptr_t>(lock_addr));
uint32_t flag_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00164D50u));
uint8_t* flag_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(flag_addr));
int32_t r4 = 0;
FUN_001076a8(lock);
if (*flag_ptr != 0u) {
    FUN_00107730(lock);
    if (r4 < 0) {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(r4)));
    }
    FUN_0016520c(arg0, arg0, 0u, 0u);
    return FUN_00164f24(arg0, *arg1);
}
int32_t alloc = FUN_00105b68();
if (alloc < 0) {
    r4 = alloc;
} else {
    int32_t init = FUN_00178cf8(1);
    r4 = init;
    if (init >= 0) {
        *flag_ptr = 1u;
    } else {
        FUN_00178dbc(1);
    }
}
FUN_00107730(lock);
if (r4 < 0) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(r4)));
}
FUN_0016520c(arg0, arg0, 0u, 0u);
return FUN_00164f24(arg0, *arg1);
}
