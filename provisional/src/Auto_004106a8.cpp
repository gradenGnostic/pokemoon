// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_ptr_00410754;
extern "C" bool Auto_004106a8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004106a8");
extern "C" bool Auto_004106a8(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
if (arg1 >= 4) {
    /* no-op block present in assembly */
}
uint32_t idx = *(uint32_t*)(self + arg1 * 4 + 0x258);
uint8_t* entry = (uint8_t*)*(void**)(self + idx * 4 + 0x140);
if (entry == 0) {
    return false;
}
uint8_t* obj = entry;
if (*(uint32_t*)(entry + 0x1c) != 0) {
    obj = (uint8_t*)*(void**)(entry + 0x10);
}
uint32_t target = *g_ptr_00410754;
void* node = (*(void* (**)(void*))*((uintptr_t*)*(uintptr_t*)(obj + 8) + 2))((void*)(obj + 8));
if (node == 0) {
    obj = 0;
} else {
    while (*(uint32_t*)node != target) {
        node = *(void**)((uint8_t*)node + 4);
        if (node == 0) {
            return false;
        }
    }
}
if (obj == 0) {
    return false;
}
return *(uint32_t*)(obj + 0x34) != 0;
}
