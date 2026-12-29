// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0033bb08(void* arg0) __asm__("Auto_0033bb08");
extern "C" void* Auto_0033bb08(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x0033BBA8U;
self[8] = 1;
if (self[9] == 0) {
    ((void (*)(uint32_t))(uintptr_t)0x0035EB3CU)(0);
    uint32_t count = 1;
    while (self[9] == 0) {
        ((void (*)(uint32_t))(uintptr_t)0x0035EB3CU)(0);
        count = count + 1;
        if ((count + 0x80000002U) < count) {
            break;
        }
    }
}
uint32_t obj = *(uint32_t*)(self + 4);
if (obj != 0) {
    uint32_t vptr = *(uint32_t*)(uintptr_t)obj;
    uint32_t fn = *(uint32_t*)(uintptr_t)(vptr + 4);
    ((void (*)(uint32_t))(uintptr_t)fn)(obj);
    *(uint32_t*)(self + 4) = 0;
}
return ((void* (*)(void*))(uintptr_t)0x0030181CU)(arg0);
}
