// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_0051F978;
extern uintptr_t DAT_0051F97C;
extern uintptr_t DAT_0051F980;
extern uintptr_t DAT_0051F984;
extern "C" void Auto_0051f920() __asm__("Auto_0051f920");
extern "C" void Auto_0051f920() {
uint32_t *cursorPtr = (uint32_t*)(uintptr_t)DAT_0051F978; uint32_t *limitPtr = (uint32_t*)(uintptr_t)DAT_0051F97C; uint32_t cur = *cursorPtr; uint32_t limit = *limitPtr; if (cur < limit) { *(uint32_t*)(uintptr_t)cur = 1u; *(uint32_t*)(uintptr_t)(cur + 4u) = (uint32_t)DAT_0051F980; *cursorPtr = cur + 8u; } limit = *limitPtr; cur = *cursorPtr; if (cur < limit) { *(uint32_t*)(uintptr_t)cur = 1u; *(uint32_t*)(uintptr_t)(cur + 4u) = (uint32_t)DAT_0051F984; *cursorPtr = cur + 8u; }
}
