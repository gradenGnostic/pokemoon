// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_148b68();
int32_t FUN_13c144(void*, void*, void*, void*);
void FUN_140938(void*);
extern "C" uint32_t Auto_0013a060() __asm__("Auto_0013a060");
extern "C" uint32_t Auto_0013a060() {
FUN_148b68(); void* g = *reinterpret_cast<void* const*>((uintptr_t)0x0013a0b4); int32_t r = FUN_13c144((uint8_t*)g + 0x60, (uint8_t*)g + 0x50, (uint8_t*)g + 0x7c, (uint8_t*)g + 0x6c); if (r != 0) return 1; FUN_148b68(); void* g2 = *reinterpret_cast<void* const*>((uintptr_t)0x0013a0b8); void* field4 = *reinterpret_cast<void* const*>((uint8_t*)g2 + 4); if (field4 != 0) { FUN_140938(field4); *reinterpret_cast<void**>((uint8_t*)g2 + 4) = 0; } return 0;
}
