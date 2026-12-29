// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1076a8(void*);
void sub_107730(void*);
void sub_170994(void*);
void sub_170a48(void*, int32_t);
extern "C" void Auto_0053df60(void* arg0, uint32_t arg1) __asm__("Auto_0053df60");
extern "C" void Auto_0053df60(void* arg0, uint32_t arg1) {
uint32_t* rc = (uint32_t*)((uint8_t*)arg0 + 0x30); *rc = *rc + 1; uint8_t* mtx = (uint8_t*)arg0 + 0x14; sub_1076a8(mtx); while (true) { uint32_t cap = *(uint32_t*)((uint8_t*)arg0 + 0x20); uint32_t size = *(uint32_t*)((uint8_t*)arg0 + 0x28); if (cap > size) { uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x24); uint32_t slot = (idx + cap - 1) % cap; *(uint32_t*)((uint8_t*)arg0 + 0x24) = slot; uint32_t* data = *(uint32_t**)((uint8_t*)arg0); data[slot] = arg1; size = size + 1; *(uint32_t*)((uint8_t*)arg0 + 0x28) = size; uint32_t waiters = *(uint32_t*)((uint8_t*)arg0 + 0x2c); if (waiters > 0) { sub_170a48((uint8_t*)arg0 + 0x04, 1); } break; } sub_107730(mtx); sub_170994((uint8_t*)arg0 + 0x0c); sub_1076a8(mtx); } sub_107730(mtx); *rc = *rc - 1;
}
