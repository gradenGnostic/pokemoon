// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0047e354(void* arg0);
void FUN_001ba588(void* arg0);
void FUN_001ba068(void* arg0);
extern "C" void Auto_001eda90(void* arg0) __asm__("Auto_001eda90");
extern "C" void Auto_001eda90(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint16_t*)(self + 0x14) == 0x10) {
    uint32_t probe = FUN_0047e354(arg0);
    uint32_t p34 = 0;
    if (probe != 0x40u) {
        p34 = *(uint32_t*)(self + 0x34);
    }
    if (probe == 0x40u || p34 == 0u) {
        uint32_t target = 0x40u;
        int (*can)(void*, uint32_t) = *(int (**)(void*, uint32_t))(*(uint8_t**)self + 0x30);
        if (can(arg0, target) != 0) {
            void (*act)(void*, uint32_t) = *(void (**)(void*, uint32_t))(*(uint8_t**)self + 0x14);
            act(arg0, target);
            *(uint16_t*)(self + 0x14) = (uint16_t)target;
            return;
        }
    } else {
        uint8_t* head = *(uint8_t**)(self + 0x30);
        uint8_t* cur = *(uint8_t**)head;
        while (cur != head) {
            uint8_t* obj = *(uint8_t**)(cur + 8);
            if (*(uint16_t*)(obj + 0x14) != 0x40u) {
                FUN_001ba588(obj);
            }
            cur = *(uint8_t**)cur;
        }
    }
}
if (*(uint16_t*)(self + 0x14) == 2u) {
    uint32_t probe = FUN_0047e354(arg0);
    uint32_t p34 = 0;
    if (probe != 4u) {
        p34 = *(uint32_t*)(self + 0x34);
    }
    if (probe == 4u || p34 == 0u) {
        uint32_t target = 4u;
        int (*can)(void*, uint32_t) = *(int (**)(void*, uint32_t))(*(uint8_t**)self + 0x30);
        if (can(arg0, target) != 0) {
            void (*act)(void*, uint32_t) = *(void (**)(void*, uint32_t))(*(uint8_t**)self + 0x14);
            act(arg0, target);
            *(uint16_t*)(self + 0x14) = (uint16_t)target;
            return;
        }
    } else {
        uint8_t* head = *(uint8_t**)(self + 0x30);
        uint8_t* cur = *(uint8_t**)head;
        while (cur != head) {
            uint8_t* obj = *(uint8_t**)(cur + 8);
            if (*(uint16_t*)(obj + 0x14) != 4u) {
                FUN_001ba068(obj);
            }
            cur = *(uint8_t**)cur;
        }
    }
}
}
