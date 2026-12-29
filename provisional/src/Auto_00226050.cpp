// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00226050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00226050");
extern "C" void Auto_00226050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* container = *(void**)((uint8_t*)arg0 + 0x94); void* node = *(void**)((uint8_t*)container + 8); while (node != container) { void* payload = *(void**)((uint8_t*)node + 0x10); void** vt = *(void***)payload; ((void (*)(void*,void*,uint32_t,uint32_t))vt[24])(payload, (void*)(uintptr_t)arg1, arg2, arg3); void* right = *(void**)((uint8_t*)node + 0xc); if (right) { node = right; while (*(void**)((uint8_t*)node + 8)) node = *(void**)((uint8_t*)node + 8); } else { void* parent = *(void**)((uint8_t*)node + 4); if (node == *(void**)((uint8_t*)parent + 0xc)) { do { node = parent; parent = *(void**)((uint8_t*)node + 4); } while (node == *(void**)((uint8_t*)parent + 0xc)); } if (*(void**)((uint8_t*)node + 0xc) != parent) node = parent; } }
}
