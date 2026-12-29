// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0029e994(void* arg0, uint8_t* arg1) __asm__("Auto_0029e994");
extern "C" uint32_t* Auto_0029e994(void* arg0, uint8_t* arg1) {
void* list = arg0; uint8_t* s = arg1; void* node = ((void*(*)(uint32_t,uint32_t))(uintptr_t)0x002A5B88)(0x9c, 4); if (node == 0) return (uint32_t*)0; uint8_t* p = (uint8_t*)node; *(uint32_t*)(p + 0) = 0; *(uint32_t*)(p + 4) = 0; *(uint32_t*)(p + 0x88) = 0; *(uint16_t*)(p + 0x8c) = 0; *(uint16_t*)(p + 0x8e) = 0; *(uint16_t*)(p + 0x94) = 0; *(uint16_t*)(p + 0x96) = 0; *(uint32_t*)(p + 0x98) = 0; uint8_t* dst = p + 8; uint32_t count = 0; *(uint8_t*)(p + 8) = 0; while (1) { uint8_t c = *s; count++; *dst = c; dst++; uint8_t next = *++s; if (next == 0) break; if (!(0x7fu > count)) break; } *dst = 0; ((void(*)(void*,void*,void*))(uintptr_t)0x00287F9C)(list, (void*)((uint8_t*)list + 4), node); return (uint32_t*)(p + 0x88);
}
