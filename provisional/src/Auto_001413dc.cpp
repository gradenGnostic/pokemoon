// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00141ba4(void*);
extern int32_t FUN_00143f5c(void*);
extern uint32_t FUN_00143bfc(uint32_t);
extern void FUN_001443f8(void*, uint32_t, void*);
extern void FUN_001442ec(void*, uint32_t, void*);
extern void FUN_00142c7c(void*, void*, void*, void*);
extern uint32_t FUN_0052f100(void*, uint32_t, uint32_t, void*);
extern void* const LITERAL_0014153C;
extern "C" void* Auto_001413dc(void* arg0, void* arg1, void* arg2) __asm__("Auto_001413dc");
extern "C" void* Auto_001413dc(void* arg0, void* arg1, void* arg2) {
uint8_t* a0 = static_cast<uint8_t*>(arg0);
uint8_t* a1 = static_cast<uint8_t*>(arg1);
uint8_t* a2 = static_cast<uint8_t*>(arg2);
void* err = *reinterpret_cast<void**>(a2 + 0x148);
if (err != 0) {
    return err;
}
if (*reinterpret_cast<uint32_t*>(a1 + 0x08) == 0u) {
    err = LITERAL_0014153C;
    *reinterpret_cast<void**>(a2 + 0x148) = err;
    return err;
}
FUN_00141ba4(a0 + 0x28);
*reinterpret_cast<uint32_t*>(a0 + 0x04) = 1u;
int32_t size = FUN_00143f5c(arg1);
int32_t count = (size + 31) / 32;
uint32_t count_u = static_cast<uint32_t>(count);
*reinterpret_cast<uint32_t*>(a0 + 0x0c) = count_u;
void* obj4 = *reinterpret_cast<void**>(a1 + 0x04);
uint32_t first = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj4));
uint32_t derived = FUN_00143bfc(first);
*reinterpret_cast<uint32_t*>(a0 + 0x58) = derived;
FUN_001443f8(a0 + 0x10, 0u, arg2);
uint32_t alloc_count = *reinterpret_cast<uint32_t*>(a0 + 0x0c);
FUN_001442ec(a0 + 0x10, alloc_count << 6, arg2);
FUN_00142c7c(a0 + 0x10, a0 + 0x10, a0 + 0x28, arg2);
uint32_t current = *reinterpret_cast<uint32_t*>(a0 + 0x0c);
if (current > *reinterpret_cast<uint32_t*>(a0 + 0x1c)) {
    if (FUN_0052f100(a0 + 0x10, current, 1u, arg2) != 0u) {
        return *reinterpret_cast<void**>(a2 + 0x148);
    }
}
uint32_t total = *reinterpret_cast<uint32_t*>(a0 + 0x0c);
uint32_t begin = *reinterpret_cast<uint32_t*>(a0 + 0x18);
if (total > begin) {
    uint32_t diff = total - begin;
    if (diff <= 0x7FFFFFFFu) {
        uint32_t* data = *reinterpret_cast<uint32_t**>(a0 + 0x14);
        for (uint32_t i = 0; i < diff; ++i) {
            data[begin + i] = 0u;
        }
    }
}
return *reinterpret_cast<void**>(a2 + 0x148);
}
