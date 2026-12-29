// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00324d00(void*, void*);
void FUN_003276fc(void*);
extern "C" void Auto_00328d90(void* arg0) __asm__("Auto_00328d90");
extern "C" void Auto_00328d90(void* arg0) {
void* self = arg0; const void* A = *(const void**)(uintptr_t)0x00328dd0; void* child = *(void**)((uint8_t*)self + 0xac); *(void**)self = (void*)A; *(void**)((uint8_t*)self + 8) = (void*)((uint8_t*)A + 0x24); if (child != 0) { FUN_00324d00(child, self); *(void**)((uint8_t*)self + 0xac) = 0; } FUN_003276fc(self);
}
