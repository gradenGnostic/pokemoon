// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b6c1c(void* arg0, int32_t arg1) __asm__("Auto_002b6c1c");
extern "C" void Auto_002b6c1c(void* arg0, int32_t arg1) {
uint8_t* o = static_cast<uint8_t*>(arg0);
*reinterpret_cast<int32_t*>(o + 0xc) = arg1;
while (*reinterpret_cast<int32_t*>(o) > arg1) {
    void** head = reinterpret_cast<void**>(o + 4);
    void* cur = *head;
    void* selected = 0;
    int32_t best = 0x80;
    while (cur != head) {
        uint8_t b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(cur) - 0x73);
        int32_t v = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(cur) - 0xc0);
        int32_t sum = v + b;
        if (sum < 0) sum = 0;
        else if (sum > 0x7f) sum = 0x7f;
        if (best > sum) {
            selected = static_cast<uint8_t*>(cur) - 0x110;
            best = sum;
        }
        cur = *reinterpret_cast<void**>(cur);
    }
    void** vtbl = *reinterpret_cast<void***>(selected);
    typedef void (*Fn)(void*);
    reinterpret_cast<Fn>(vtbl[4])(selected);
}
}
