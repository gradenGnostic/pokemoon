// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005627c0(void*, void*);
void FUN_00236f84(void*, void*);
extern "C" void Auto_005627c0(void* arg0, void* arg1) __asm__("Auto_005627c0");
extern "C" void Auto_005627c0(void* arg0, void* arg1) {
if (!arg1) return; uint8_t* obj = (uint8_t*)arg0; uint8_t* node = (uint8_t*)arg1; while (node) { void* child = (void*)*(uintptr_t*)(node + 0x0c); FUN_005627c0(obj, child); void* old_head = (void*)*(uintptr_t*)(obj + 0x04); uintptr_t next = *(uintptr_t*)(node + 0x08); *(uintptr_t*)(node + 0x0c) = (uintptr_t)old_head; FUN_00236f84(node + 0x10, old_head); *(uintptr_t*)(obj + 0x04) = (uintptr_t)node; node = (uint8_t*)next; }
}
