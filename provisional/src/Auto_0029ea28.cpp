// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00287ec0(void* arg0, void* arg1);
extern void sub_0029e33c(void* arg0);
extern void sub_002a5b6c(void* arg0);
extern "C" void Auto_0029ea28(void* arg0, void* arg1) __asm__("Auto_0029ea28");
extern "C" void Auto_0029ea28(void* arg0, void* arg1) {
uint8_t* list = (uint8_t*)arg0 + 0x1c;
uint8_t* sentinel = list + 4;
uint8_t* node = *(uint8_t**)(list + 4);
while (node != sentinel) {
    if ((uint8_t*)node + 0x88 == (uint8_t*)arg1) {
        sub_00287ec0(list, node);
        if (node == 0) return;
        if (*(uint32_t*)(node + 0x98) != 0) sub_0029e33c(node + 0x88);
        sub_002a5b6c(node);
        return;
    }
    node = *(uint8_t**)node;
}
return;
}
