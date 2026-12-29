// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_003b641c(int32_t arg0);
extern void f_003b6428(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t g_003b4dac;
extern "C" void Auto_003b4cac(void* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_003b4cac");
extern "C" void Auto_003b4cac(void* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0) != 0u) {
    return;
}
*(int32_t*)(self + 0) = arg1;
*(uint32_t*)(self + 8) = arg2;
*(uint8_t*)(self + 4) = arg3;
if ((int32_t)arg2 <= 0) {
    return;
}
uint32_t v14 = f_003b641c((int32_t)arg2);
*(uint32_t*)(self + 0x14) = v14;
if (*(uint32_t*)(self + 0x10) == 0u) {
    void* p0 = *(void**)(self + 0);
    void* v = *(void**)p0;
    void* v2 = *(void**)v;
    uint32_t fn = *(uint32_t*)v2;
    uint32_t r = ((uint32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)fn)(v, v14, 0x20u);
    *(uint32_t*)(self + 0x10) = r;
}
f_003b6428(self + 0x18, *(uint32_t*)(self + 0x10), *(uint32_t*)(self + 0x14), *(uint32_t*)(self + 8));
void* p0b = *(void**)(self + 0);
void* vobj = *(void**)p0b;
uint32_t fn0 = *(uint32_t*)(*(uint32_t*)vobj);
uint32_t size = (arg2 + arg2 * 2u) * 4u;
uint8_t* arr = (uint8_t*)(uintptr_t)((uint32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)fn0)(vobj, size, 4u);
if (arr != 0) {
    uint32_t i = 0u;
    if (arg2 > 0u) {
        do {
            uint8_t* e = arr + (i + i * 2u) * 4u;
            *(uint32_t*)(e + 0) = g_003b4dac;
            *(uint32_t*)(e + 4) = 0u;
            *(uint32_t*)(e + 8) = 0xFFFFFFFFu;
            i++;
        } while (i < arg2);
    }
}
*(uint8_t**)(self + 0x0c) = arr;
if ((int32_t)arg2 > 0) {
    int32_t i2 = 0;
    do {
        uint8_t* e2 = *(uint8_t**)(self + 0x0c) + (uint32_t)(i2 + i2 * 2) * 4u;
        *(void**)(e2 + 4) = self;
        *(int32_t*)(e2 + 8) = i2;
        i2++;
    } while (i2 < (int32_t)arg2);
}
return;
}
