// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00287f0c(uint32_t* arg0, void* arg1, void* arg2) __asm__("Auto_00287f0c");
extern "C" void Auto_00287f0c(uint32_t* arg0, void* arg1, void* arg2) {
uint32_t* count_ptr = arg0;
void* start = arg1;
void* end = arg2;
if (start != end) {
    void* cur = start;
    while (cur != end) {
        void* nxt = *reinterpret_cast<void**>(cur);
        void* prv = *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + sizeof(void*));
        *reinterpret_cast<void**>(static_cast<uint8_t*>(nxt) + sizeof(void*)) = prv;
        *reinterpret_cast<void**>(prv) = nxt;
        --(*count_ptr);
        *reinterpret_cast<void**>(cur) = nullptr;
        *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + sizeof(void*)) = nullptr;
        cur = nxt;
        if (nxt == end) break;
    }
}
return;
}
