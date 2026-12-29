// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00180d8c[2];
void FUN_001ae8a0(void* arg0);
void* FUN_00232050(void);
void FUN_00192100(void* arg0);
void* FUN_0017fcb0(void* arg0, uint32_t arg1);
extern "C" void* Auto_00180c68(void* arg0) __asm__("Auto_00180c68");
extern "C" void* Auto_00180c68(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t cur_lo = DAT_00180d8c[0];
uint32_t cur_hi = DAT_00180d8c[1];
uint32_t old_lo = *(uint32_t*)(self + 0x88);
uint32_t old_hi = *(uint32_t*)(self + 0x8C);
if ((old_lo | old_hi) == 0) {
    *(uint32_t*)(self + 0x88) = cur_lo;
    *(uint32_t*)(self + 0x8C) = cur_hi;
} else {
    uint64_t cur = ((uint64_t)cur_hi << 32) | (uint64_t)cur_lo;
    uint64_t oldv = ((uint64_t)old_hi << 32) | (uint64_t)old_lo;
    int64_t delta = (int64_t)(cur - oldv);
    if ((int64_t)(25 - delta) < 0) {
        *(uint32_t*)(self + 0x88) = cur_lo;
        *(uint32_t*)(self + 0x8C) = cur_hi;
        FUN_001ae8a0((void*)(self + 0x14));
        uint8_t* tmp = (uint8_t*)FUN_00232050();
        if (tmp != 0) {
            tmp = *(uint8_t**)(tmp + 0xC);
        }
        uint8_t* v6 = tmp + 0x50;
        (*(void (**)(void*))(*(uintptr_t*)v6 + 8))(v6);
        (*(void (**)(void*))(*(uintptr_t*)self + 0x44))(self);
        uint8_t* hdr = *(uint8_t**)(self + 0x64);
        uint8_t* node = *(uint8_t**)(hdr + 8);
        while (node != hdr) {
            FUN_00192100(*(void**)(node + 0x34));
            uint8_t* right = *(uint8_t**)(node + 0xC);
            if (right != 0) {
                node = right;
                uint8_t* left;
                while ((left = *(uint8_t**)(node + 8)) != 0) {
                    node = left;
                }
            } else {
                uint8_t* parent = *(uint8_t**)(node + 4);
                uint8_t* cur_node = node;
                while (cur_node == *(uint8_t**)(parent + 0xC)) {
                    cur_node = parent;
                    parent = *(uint8_t**)(parent + 4);
                }
                if (*(uint8_t**)(cur_node + 0xC) != parent) {
                    node = parent;
                }
            }
        }
        (*(void (**)(void*))(*(uintptr_t*)self + 0x48))(self);
        (*(void (**)(void*))(*(uintptr_t*)v6 + 0xC))(v6);
    }
}
return FUN_0017fcb0(arg0, 0);
}
