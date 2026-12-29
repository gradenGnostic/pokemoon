// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* fn_0x461340(void*, int32_t, void*);
extern "C" void fn_0x311070(void*, void*, void*);
extern "C" void Auto_004aee74(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_004aee74");
extern "C" void Auto_004aee74(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
void* list = *(void**)((uint8_t*)arg0 + 0x18);
if (!list) return;
void* head = *(void**)list;
void* cur = *(void**)((uint8_t*)head + 4);
uint32_t idx = 0;
void* found = 0;
if (cur != head) {
  do {
    if (idx == (uint32_t)arg4) { found = (uint8_t*)cur + 8; break; }
    cur = *(void**)((uint8_t*)cur + 4);
    ++idx;
  } while (cur != head);
}
if (!found) return;
void* a = *(void**)((uint8_t*)arg0 - 0x68);
void* b = *(void**)((uint8_t*)arg0 - 0x28);
void* arr = *(void**)((uint8_t*)arg0 + 0x14);
void* r7 = *(void**)((uint8_t*)b + 0x30);
uint32_t v0 = *(uint32_t*)found;
void* r0 = fn_0x461340(r7, 0x2c, (void*)(uintptr_t)v0);
void* elem0 = *(void**)((uint8_t*)arr + (uintptr_t)arg3 * 8);
fn_0x311070(a, elem0, r0);
uint32_t v1 = *(uint32_t*)((uint8_t*)found + 4);
void* r0b = fn_0x461340(r7, 0x2c, (void*)(uintptr_t)v1);
void* elem1 = *(void**)((uint8_t*)arr + 4 + (uintptr_t)arg3 * 8);
fn_0x311070(a, elem1, r0b);
}
