// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_lit_002f886c;
extern void* g_lit_002f8870;
void FUN_002ec3c8(void* arg0, uint32_t arg1, void* arg2);
extern "C" void Auto_002f87f8(void* arg0, uint8_t arg1) __asm__("Auto_002f87f8");
extern "C" void Auto_002f87f8(void* arg0, uint8_t arg1) {
uint8_t* base = (uint8_t*)arg0; *(base + 0x9d) = arg1; void* obj = *(void**)(base + 0x10); if (obj == 0) { return; } uint32_t i = 0; if (*(base + 0x9d) != 0) { uint8_t* table = (uint8_t*)g_lit_002f886c; do { FUN_002ec3c8(obj, i, *(void**)(table + i * 4)); i = i + 1; } while (i < 4); } else { uint8_t* table = (uint8_t*)g_lit_002f8870; do { FUN_002ec3c8(obj, i, *(void**)table); i = i + 1; } while (i < 4); }
}
