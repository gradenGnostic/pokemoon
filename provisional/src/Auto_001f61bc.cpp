// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x100d94(void*, void*);
extern "C" void* Auto_001f61bc(void* arg0, uint16_t* arg1) __asm__("Auto_001f61bc");
extern "C" void* Auto_001f61bc(void* arg0, uint16_t* arg1) {
void* base = (uint8_t*)arg0 + 4; void (**vt)(void*) = (void (**)(void*))*(void**)base; ((void(*)(void*))vt[2])(base); void* head = *(void**)((uint8_t*)arg0 + 0x3c); void* node = *(void**)((uint8_t*)head); while (node != head) { void* obj = *(void**)((uint8_t*)node + 8); void (**vt2)(void*) = (void (**)(void*))*(void**)obj; void* key = ((void*(*)(void*))vt2[2])(obj); int32_t cmp = fn_0x100d94(key, arg1); if (cmp == 0) { void* found = *(void**)((uint8_t*)node + 8); ((void(*)(void*))vt[3])(base); return found; } node = *(void**)((uint8_t*)node); } ((void(*)(void*))vt[3])(base); return 0;
}
