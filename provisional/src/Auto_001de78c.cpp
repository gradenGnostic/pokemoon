// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x0058a81c(void*);
extern "C" void* Auto_001de78c(void* arg0) __asm__("Auto_001de78c");
extern "C" void* Auto_001de78c(void* arg0) {
void* r4 = arg0; *(void**)r4 = *(void**)0x001DE810; void* head = *(void**)((uint8_t*)r4 + 0x18); void* cur = *(void**)head; while (cur != head) { void* node = cur; void* listHead = *(void**)((uint8_t*)r4 + 0x18); if (node != listHead) { void* next = *(void**)((uint8_t*)node + 4); void* prev = *(void**)node; *(void**)next = prev; *(void**)((uint8_t*)prev + 4) = next; *(uint32_t*)((uint8_t*)r4 + 0x1C) = *(uint32_t*)((uint8_t*)r4 + 0x1C) - 1; void* val = (void*)((uint8_t*)node + 8); void** vt = *(void***)val; reinterpret_cast<void(*)(void*)>(vt[0])(val); void* oldFree = *(void**)((uint8_t*)r4 + 0x0C); *(void**)node = oldFree; *(void**)((uint8_t*)r4 + 0x0C) = node; cur = prev; } else { cur = listHead; } } void* res = FUN_0x0058a81c((void*)((uint8_t*)r4 + 8)); return (void*)((uint8_t*)res - 8);
}
