// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00589864(void* arg0, uint8_t* arg1) __asm__("Auto_00589864");
extern "C" uint8_t* Auto_00589864(void* arg0, uint8_t* arg1) {
uint8_t* sentinel = *(uint8_t**)((uint8_t*)arg0 + 0x10);
uint8_t* cur = sentinel;
uint8_t* node = *(uint8_t**)(sentinel + 4);
if (node != 0) {
    uint8_t key = *arg1;
    do {
        uint8_t node_key = node[0x10];
        if (node_key >= key) {
            cur = node;
            node = *(uint8_t**)(node + 8);
        } else {
            node = *(uint8_t**)(node + 0x0C);
        }
    } while (node != 0);
}
if (cur == sentinel) return sentinel;
if (cur[0x10] <= *arg1) return cur;
return sentinel;
}
