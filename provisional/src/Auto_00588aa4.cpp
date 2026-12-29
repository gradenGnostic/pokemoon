// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_1BB798(uint32_t);
void sub_1824AC(const void*, uint32_t, const void*, uint32_t);
extern uint8_t* unk_00588B18;
extern const uint8_t unk_00588B1C[];
extern const uint8_t unk_00588B20[];
extern const uint8_t unk_00588B24[];
extern "C" uint32_t Auto_00588aa4(void* arg0) __asm__("Auto_00588aa4");
extern "C" uint32_t Auto_00588aa4(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4); if (p == 0) { sub_1824AC((const void*)unk_00588B20, 0xDCu, (const void*)unk_00588B24, 0u); return 0u; } void* obj = sub_1BB798(*(uint32_t*)(p + 0x58) >> 22); uint8_t* vt = *(uint8_t**)obj; uint32_t (*fn)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(*(void**)(vt + 0x40)); uint32_t v = *(uint32_t*)(unk_00588B18 + 0x1C); if (fn(obj, v) != 0u) return 1u; sub_1824AC((const void*)unk_00588B20, 0xE3u, (const void*)unk_00588B1C, 0u); return 0u;
}
