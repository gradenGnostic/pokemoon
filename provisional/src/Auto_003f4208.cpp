// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_35e8f4(void*, void*);
void sub_35e9cc(void*, int32_t);
void sub_35ea50(void*, int32_t);
void sub_35ea7c(void*, int32_t);
uint64_t sub_3f46b0(void*);
void sub_3f4834(void*, uint32_t, int64_t);
extern "C" void Auto_003f4208(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN7GameSys9AlolaTime20FixAlolaOnlyFakeTimeEii");
extern "C" void Auto_003f4208(void* arg0, int32_t arg1, int32_t arg2) {
void* self = arg0;
void* g = *reinterpret_cast<void* const*>(static_cast<uintptr_t>(0x003F4278));
sub_35e8f4(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 8), g);
sub_35e9cc(g, arg1);
sub_35ea50(g, arg2);
sub_35ea7c(g, 0);
uint32_t old = *reinterpret_cast<uint32_t const*>(reinterpret_cast<uintptr_t>(self) + 0x10);
uint64_t now = sub_3f46b0(g);
int64_t diff = static_cast<int64_t>(now) - static_cast<int64_t>(static_cast<int32_t>(old));
sub_3f4834(g, static_cast<uint32_t>(now >> 32), diff);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(g) - 8) = 1;
}
