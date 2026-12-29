// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float C0;
extern float C1;
uint32_t FUN_003577c8(uint32_t*);
void FUN_003568a4(uint32_t, uint32_t, uint32_t, uint32_t*, uintptr_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_003946c8() __asm__("Auto_003946c8");
extern "C" uint32_t Auto_003946c8() {
float s0 = C0;
float s1 = C1;
float arr[6];
for (int i = 0; i < 6; ++i) arr[i] = s0;
uint32_t pair[2];
pair[0] = *reinterpret_cast<uint32_t*>(&s0);
pair[1] = *reinterpret_cast<uint32_t*>(&s1);
uint32_t r0 = FUN_003577c8(pair);
FUN_003568a4(r0, 4u, 1u, reinterpret_cast<uint32_t*>(arr), reinterpret_cast<uintptr_t>(arr) + 0x10u, 4u, 1u);
return 1u;
}
