// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0024e4e0(void* arg0, uint32_t arg1);
void FUN_0024e4ac(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00555cc4(void* arg0, const void* arg1, const void* arg2, void* arg3) __asm__("Auto_00555cc4");
extern "C" uint32_t Auto_00555cc4(void* arg0, const void* arg1, const void* arg2, void* arg3) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
const uint8_t* p = (const uint8_t*)arg2;
uint8_t tag = *(s + 4);
if (tag == 1) {
    d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; d[3] = p[3];
    d[4] = 1;
} else if (tag == 2) {
    uint16_t v16 = (uint16_t)((uint16_t)s[6] | ((uint16_t)s[7] << 8));
    d[6] = (uint8_t)(v16 & 0xFF);
    d[7] = (uint8_t)((v16 >> 8) & 0xFF);
    d[4] = 2;
    d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; d[3] = p[3];
} else if (tag == 3) {
    d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; d[3] = p[3];
    d[4] = 3;
    *(void**)(d + 0x10) = arg3;
    uint8_t* head = d + 8;
    const uint8_t* src_head = s + 8;
    if (arg3 != 0) {
        uint8_t* node = *(uint8_t**)(head + 4);
        while (node != head) {
            uint8_t* next = *(uint8_t**)(node + 4);
            FUN_0024e4ac(*(void**)(head + 8), node, 1);
            node = next;
        }
        *(void**)(head + 8) = 0;
        *(uint8_t**)(head + 0) = head;
        *(uint8_t**)(head + 4) = head;
    }
    *(void**)(head + 8) = *(void* const*)(src_head + 8);
    const uint8_t* src_node = *(const uint8_t* const*)(src_head + 4);
    while (src_node != src_head) {
        uint8_t* new_node = (uint8_t*)FUN_0024e4e0(*(void**)(head + 8), 1);
        if (new_node == 0) {
            return 0;
        }
        uint8_t* prev = *(uint8_t**)(head + 0);
        *(uint8_t**)(new_node + 0) = prev;
        *(uint8_t**)(new_node + 4) = head;
        *(uint8_t**)(head + 0) = new_node;
        *(uint8_t**)(prev + 4) = new_node;
        *(uint32_t*)(new_node + 8) = *(const uint32_t*)(src_node + 8);
        src_node = *(const uint8_t* const*)(src_node + 4);
    }
} else if (tag == 4) {
    d[6] = s[6];
    d[4] = 4;
    d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; d[3] = p[3];
}
return 1;
}
