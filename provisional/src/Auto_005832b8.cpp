// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_583354(void*, uint32_t);
extern "C" void Auto_005832b8(void* arg0) __asm__("Auto_005832b8");
extern "C" void Auto_005832b8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t a = *(uint32_t*)(p + 4);
uint32_t b = *(uint32_t*)(p + 8);
void* begin = *(void**)(p + 0x10);
void* end = *(void**)(p + 0x14);
uint32_t count = (uint32_t)(((uint8_t*)end - (uint8_t*)begin) / 4);
uint32_t available = b - count;
if (available < a * 2) return;
if (count != 0) { helper_583354(arg0, count); return; }
if (*(uint32_t*)(p + 0x0c) > a) { helper_583354(arg0, count); return; }
if (!begin) return;
delete[] (unsigned char*)begin;
*(void**)(p + 0x14) = 0;
*(void**)(p + 0x10) = 0;
*(uint32_t*)(p + 0x08) = 0;
}
