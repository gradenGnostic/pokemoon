// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001eae4c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001eae4c");
extern "C" void Auto_001eae4c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* obj = reinterpret_cast<uint8_t*>(arg0) + 0x6C;
uint32_t check = reinterpret_cast<uint32_t(*)(void*)>(0x00588D30)(obj);
void* p = 0;
if (check != 0) {
    p = *reinterpret_cast<void**>(obj + 4);
}
uint32_t r1 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(p) + 0x58);
uint32_t low = (r1 << 10) >> 10;
uint8_t sp[0x14];
uint32_t sp10 = 0;
if (low == 0) {
    void* r2 = *reinterpret_cast<void**>(0x001EAF20);
    void* r0 = *reinterpret_cast<void**>(0x001EAF24);
    reinterpret_cast<void(*)(void*, uint32_t, void*, uint32_t)>(0x001824AC)(r0, 0xD3, r2, 0);
    sp10 = 0;
} else {
    sp10 = r1;
}
*reinterpret_cast<uint32_t*>(sp + 0x10) = sp10;
uint8_t* flagPtr = *reinterpret_cast<uint8_t**>(0x001EAF08);
uint8_t flag = *flagPtr;
void* r2 = 0;
if (flag != 0) {
    void* t = *reinterpret_cast<void**>(0x001EAF0C);
    r2 = reinterpret_cast<void*(*)(void*)>(0x00543010)(t);
}
void* g = *reinterpret_cast<void**>(0x001EAF10);
void* r0 = reinterpret_cast<void*(*)(void*, uint32_t, void*)>(0x00190A78)(g, 4, r2);
r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x24);
reinterpret_cast<void(*)(void*, void*)>(0x001A97F4)(r0, sp + 0x10);
uint32_t* dataPtr = *reinterpret_cast<uint32_t**>(0x001EAF14);
uint32_t r2v = dataPtr[0];
uint32_t r3v = dataPtr[1];
void* str = reinterpret_cast<void*>(0x001EAF18);
void* ip = *reinterpret_cast<void**>(0x001EAF1C);
*reinterpret_cast<void**>(sp + 0x0C) = str;
*reinterpret_cast<void**>(sp) = ip;
*reinterpret_cast<uint32_t*>(sp + 0x04) = r2v;
*reinterpret_cast<uint32_t*>(sp + 0x08) = r3v;
reinterpret_cast<void(*)(void*, void*)>(0x001B9E24)(arg0, sp);
}
