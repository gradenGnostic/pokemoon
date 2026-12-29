// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0022ffec(void* arg0);
void FUN_00230000(void* arg0);
void FUN_002300cc(void* arg0, void* arg1);
extern "C" void Auto_001ceef4(void* arg0) __asm__("Auto_001ceef4");
extern "C" void Auto_001ceef4(void* arg0) {
while (*(uint32_t*)((uint8_t*)arg0 + 0xb4) != 0) {
    uint8_t* list = (uint8_t*)arg0 + 0xa0;
    uint8_t* head = *(uint8_t**)((uint8_t*)arg0 + 0xb0);
    uint8_t* node = *(uint8_t**)head;
    void* payload = *(void**)(node + 8);
    if (node != head) {
        uint8_t* next = *(uint8_t**)node;
        uint8_t* prev = *(uint8_t**)(node + 4);
        *(uint8_t**)prev = next;
        *(uint8_t**)(next + 4) = prev;
        uint32_t count = *(uint32_t*)(list + 0x14);
        *(uint32_t*)(list + 0x14) = count - 1;
        uint8_t* freeHead = *(uint8_t**)(list + 4);
        *(uint8_t**)node = freeHead;
        *(uint8_t**)(list + 4) = node;
    }
    FUN_0022ffec(payload);
    FUN_00230000(payload);
    uint32_t tmp[2];
    tmp[0] = 0;
    tmp[1] = 0;
    FUN_002300cc(payload, (void*)tmp);
    int32_t nv = *(int32_t*)((uint8_t*)payload + 4) - 1;
    *(int32_t*)((uint8_t*)payload + 4) = nv;
    if (nv == 0) {
        if (*(uint8_t*)((uint8_t*)payload + 8) == 0) {
            *(uint8_t*)((uint8_t*)payload + 8) = 1;
            uint8_t* obj = (uint8_t*)payload;
            ((void (*)(void*))(*(void**)(*(uint8_t**)obj + 4)))(payload);
        }
    }
}
}
