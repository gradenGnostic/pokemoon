// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0016869c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016869c");
extern "C" uint32_t Auto_0016869c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
void* obj = *reinterpret_cast<void**>(base + 4);
uint32_t lowAdd = *reinterpret_cast<uint32_t*>(base + 8);
uint32_t highAdd = *reinterpret_cast<uint32_t*>(base + 12);
uint64_t sum = static_cast<uint64_t>(arg2) + lowAdd;
uint32_t r2 = static_cast<uint32_t>(sum);
uint32_t r3 = arg3 + highAdd + static_cast<uint32_t>(sum >> 32);
void* vtbl = *reinterpret_cast<void**>(obj);
uint32_t (*fn)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) =
    *reinterpret_cast<uint32_t (**)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(reinterpret_cast<uint8_t*>(vtbl) + 0x40);
return fn(obj, arg1, r2, r3, arg4, arg5);
}
