// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0051e808(void);
extern uint8_t** g_ptr_0051f214;
extern uint32_t** g_ptr_0051f218;
extern "C" void Auto_0051f120(uint32_t arg0, uint32_t arg1) __asm__("glBindFramebuffer");
extern "C" void Auto_0051f120(uint32_t arg0, uint32_t arg1) {
uint8_t* ctx = *g_ptr_0051f214;
uint32_t* dirty = *g_ptr_0051f218;
uint8_t* cur = *(uint8_t**)(ctx + 8);
if (*(uint32_t*)(cur + 0x20) == arg1) return;
uint8_t* node = *(uint8_t**)ctx;
if (node != 0) {
    while (1) {
        uint32_t nid = *(uint32_t*)(node + 0x20);
        if (arg1 <= nid) break;
        node = *(uint8_t**)(node + 0x24);
        if (node == 0) { node = 0; break; }
    }
    if (node != 0) {
        if (*(uint32_t*)(node + 0x20) == arg1) {
            *(uint8_t**)(ctx + 8) = node;
            *dirty |= 1u;
            return;
        }
    }
}
uint8_t* n = (uint8_t*)FUN_0051e808();
*(uint32_t*)(n + 0x24) = 0;
*(uint32_t*)(n + 0x20) = arg1;
uint8_t* head = *(uint8_t**)ctx;
if (head == 0) {
    *(uint8_t**)ctx = n;
} else {
    uint32_t hid = *(uint32_t*)(head + 0x20);
    if (hid > arg1) {
        *(uint8_t**)(n + 0x24) = head;
        *(uint8_t**)ctx = n;
    } else {
        uint8_t* prev = head;
        uint8_t* it = *(uint8_t**)(prev + 0x24);
        if (it == 0) {
            *(uint8_t**)(prev + 0x24) = n;
        } else {
            while (1) {
                uint32_t iid = *(uint32_t*)(it + 0x20);
                if (iid > arg1) {
                    *(uint8_t**)(prev + 0x24) = n;
                    *(uint8_t**)(n + 0x24) = it;
                    break;
                }
                prev = it;
                it = *(uint8_t**)(it + 0x24);
                if (it == 0) { *(uint8_t**)(prev + 0x24) = n; break; }
            }
        }
    }
}
*(uint8_t**)(ctx + 8) = n;
*dirty |= 1u;
}
