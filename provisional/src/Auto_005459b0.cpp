// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_count_005459b0;
void helper_0x190d74(void*);
extern "C" void Auto_005459b0(void* arg0) __asm__("Auto_005459b0");
extern "C" void Auto_005459b0(void* arg0) {
void* self = arg0;
uint8_t* arr = *reinterpret_cast<uint8_t**>((uint8_t*)self + 8);
if (arr != 0) {
    uint32_t* countPtr = &g_count_005459b0;
    uint32_t i = 0;
    uint32_t n = *countPtr;
    while (i < n) {
        uint8_t* elem = arr + 20 * i;
        void* vtable = *reinterpret_cast<void**>(elem);
        void* fn = *reinterpret_cast<void**>(vtable);
        ((void(*)(void*))fn)(elem);
        ++i;
        n = *countPtr;
    }
    helper_0x190d74(arr);
    *reinterpret_cast<uint8_t**>((uint8_t*)self + 8) = 0;
}
}
