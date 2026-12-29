// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_001e08e0;
extern uint8_t* DAT_001e08e4;
extern uint32_t* DAT_001e08e8;
void FUN_001e0bd8(void* arg0);
void FUN_00190d74(void* arg0);
void FUN_0017a54c(void* arg0);
extern "C" int32_t Auto_001e07b8() __asm__("Auto_001e07b8");
extern "C" int32_t Auto_001e07b8() {
uint8_t* obj = DAT_001e08e0;
(*(void (**)(void*))((uint8_t*)(*(void**)obj) + 8))(obj);

uint8_t* base = DAT_001e08e4;
uint32_t count = *(uint32_t*)(base + 4);
count -= 1;
*(uint32_t*)(base + 4) = count;
if (count == 0) {
    FUN_001e0bd8(base);
    *DAT_001e08e8 = 0;
    uint8_t* node = *(uint8_t**)(base - 4);
    if (node != 0) {
        uint8_t* list = *(uint8_t**)(node + 0x10);
        if (list != 0) {
            uint8_t* cur = *(uint8_t**)list;
            while (cur != list) {
                uint8_t* next = *(uint8_t**)cur;
                uint8_t* prev = *(uint8_t**)(cur + 4);
                *(uint8_t**)prev = next;
                *(uint8_t**)(next + 4) = prev;
                *(uint32_t*)(node + 0x14) = *(uint32_t*)(node + 0x14) - 1;
                *(uint8_t**)cur = *(uint8_t**)(node + 4);
                *(uint8_t**)(node + 4) = cur;
                cur = next;
            }
            uint8_t* freelist = *(uint8_t**)(node + 4);
            *(uint8_t**)list = freelist;
            *(uint8_t**)(node + 4) = list;
            uint8_t* block = *(uint8_t**)node;
            while (block != 0) {
                uint8_t* nextBlock = *(uint8_t**)block;
                *(uint8_t**)node = nextBlock;
                FUN_00190d74(*(void**)(block + 8));
                FUN_00190d74(block);
                block = *(uint8_t**)node;
            }
            *(uint32_t*)(node + 4) = 0;
            *(uint32_t*)(node + 8) = 0;
            *(uint32_t*)(node + 0xC) = 0;
        }
        FUN_0017a54c(node);
    }
    *(uint8_t**)(base - 4) = 0;
}

uint32_t result = *(uint32_t*)(base + 4);
(*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0xC))(obj);
return (int32_t)result;
}
