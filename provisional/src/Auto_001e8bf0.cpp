// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_2343fc(void*, const void*, uint32_t);
extern void FUN_18f6e8(void*, const void*);
extern void FUN_19fcd0(void*, const void*);
extern uint32_t FUN_179274(void*, uint32_t);
extern "C" uint32_t Auto_001e8bf0(void* arg0, void* arg1) __asm__("Auto_001e8bf0");
extern "C" uint32_t Auto_001e8bf0(void* arg0, void* arg1) {
uint8_t* obj = (uint8_t*)arg0;
uint8_t* rec = (uint8_t*)arg1;
int8_t mode = *(int8_t*)(obj + 0x3b);
uint32_t saved_pos = 0;

if (mode == 0) {
    uint8_t zero_byte = 0;
    uint8_t field4 = *(uint8_t*)(rec + 4);
    const uint8_t* src = (field4 > 0) ? &zero_byte : &field4;
    FUN_2343fc(arg0, src, 1);

    uint8_t* stream_state = *(uint8_t**)(obj + 8);
    saved_pos = *(uint32_t*)(stream_state + 0x10);

    uint32_t zero32 = 0;
    FUN_2343fc(arg0, &zero32, 4);
}

uint32_t value1c = *(uint32_t*)(rec + 0x1c);
FUN_2343fc(arg0, &value1c, 4);

uint8_t* header = *(uint8_t**)(rec + 0x18);
uint8_t* node = *(uint8_t**)(header + 8);

while (node != header) {
    FUN_18f6e8(arg0, node + 0x10);
    FUN_19fcd0(arg0, node + 0x18);

    uint8_t* right = *(uint8_t**)(node + 0xc);
    if (right != 0) {
        node = right;
        uint8_t* left = *(uint8_t**)(node + 8);
        while (left != 0) {
            node = left;
            left = *(uint8_t**)(node + 8);
        }
    } else {
        uint8_t* y = *(uint8_t**)(node + 4);
        while (node == *(uint8_t**)(y + 0xc)) {
            node = y;
            y = *(uint8_t**)(y + 4);
        }
        if (*(uint8_t**)(node + 0xc) != y) {
            node = y;
        }
    }
}

if (mode == 0) {
    uint8_t* stream_state = *(uint8_t**)(obj + 8);
    uint32_t end_pos = *(uint32_t*)(stream_state + 0x10);
    FUN_179274(arg0, saved_pos);
    uint32_t payload_size = end_pos - saved_pos - 4;
    FUN_2343fc(arg0, &payload_size, 4);
    return FUN_179274(arg0, end_pos);
}

return 0;
}
