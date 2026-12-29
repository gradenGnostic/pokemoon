// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003a9274;
extern "C" void Auto_003a9188(void* arg0) __asm__("Auto_003a9188");
extern "C" void Auto_003a9188(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)(self + 0x18);
if (count == 0) return;
uint8_t* table = PTR_003a9274;
uint32_t zero = 0;
for (;;) {
    uint32_t idx = *(uint32_t*)(self + 0x14);
    uint32_t mod = *(uint32_t*)(self + 0x10);
    uint32_t rem = idx % mod;
    uint8_t* elem = *(uint8_t**)(self + 0x0C) + rem * 28;
    uint8_t tmp[28];
    for (int32_t i = 0; i < 28; i++) tmp[i] = elem[i];
    uint8_t type = tmp[0];
    uint8_t* entry = table + (uint32_t)type * 8;
    uint32_t field4 = *(uint32_t*)(entry + 4);
    uint32_t field0 = *(uint32_t*)(entry);
    uint8_t* target_this = self + ((int32_t)field4 >> 1);
    uintptr_t fn;
    if ((field4 & 1) == 0) {
        fn = (uintptr_t)field0;
    } else {
        uintptr_t vptr = *(uintptr_t*)target_this;
        fn = *(uintptr_t*)((uint8_t*)vptr + field0);
    }
    int32_t res = ((int32_t (*)(void*, void*, void*))fn)((void*)target_this, (void*)tmp, (void*)(self + 0x1C));
    if (res == 0) break;
    uint32_t curCount = *(uint32_t*)(self + 0x18);
    uint8_t flag = tmp[0x19];
    if (curCount != 0) {
        uint32_t idx2 = *(uint32_t*)(self + 0x14);
        uint32_t mod2 = *(uint32_t*)(self + 0x10);
        uint32_t next = (idx2 + 1) % mod2;
        curCount = curCount - 1;
        *(uint32_t*)(self + 0x18) = curCount;
        *(uint32_t*)(self + 0x14) = next;
    } else {
        curCount = *(uint32_t*)(self + 0x18);
    }
    *(uint32_t*)(self + 0x1C) = zero;
    if (flag != 0) break;
    if (curCount == 0) break;
}
return;
}
