// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x357cd8(void*);
void sub_0x30181c(void*);
void sub_0x1074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00470028(void* arg0) __asm__("Auto_00470028");
extern "C" void* Auto_00470028(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = 0u;
if (*(void**)(self + 0xc)) { sub_0x357cd8(*(void**)(self + 0xc)); *(void**)(self + 0xc) = 0; }
if (*(void**)(self + 0x8)) { sub_0x30181c(*(void**)(self + 0x8)); *(void**)(self + 0x8) = 0; }
*(uint32_t*)(self + 0x10) = 0u;
*(uint32_t*)(self + 0x14) = 0u;
*(uint32_t*)(self + 0x18) = 0u;
uint8_t* p = self + 8;
if (*(void**)(p + 4)) { sub_0x357cd8(*(void**)(p + 4)); *(void**)(p + 4) = 0; }
if (*(void**)(p)) { sub_0x30181c(*(void**)(p)); *(void**)(p) = 0; }
static void* g = nullptr;
*(uint32_t*)(p + 8) = 0u;
*(uint32_t*)(p + 12) = 0u;
*(uint32_t*)(p + 16) = 0u;
if (g == nullptr) sub_0x1074bc(0u, 0u, 0u);
g = nullptr;
return (void*)(p - 8);
}
