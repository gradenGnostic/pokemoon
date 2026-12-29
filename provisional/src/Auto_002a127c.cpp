// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a127c(void* arg0, void* arg1) __asm__("Auto_002a127c");
extern "C" void Auto_002a127c(void* arg0, void* arg1) {
uint32_t count;
uint32_t i;
count = (*(uint32_t (**)(void*))((uint8_t*)(*(void**)arg0) + 0x24))(arg0);
for (i = 0; i < count; i++) {
    void *elem = (*(void* (**)(void*, uint32_t))((uint8_t*)(*(void**)arg0) + 0x28))(arg0, i);
    if (elem != 0) {
        (*(void (**)(void*, void*))((uint8_t*)(*(void**)arg1) + 0x40))(arg1, elem);
    }
}
(*(void (**)(void*, void*))((uint8_t*)(*(void**)arg1) + 0x38))(arg1, arg0);
}
