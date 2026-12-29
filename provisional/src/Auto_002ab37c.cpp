// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_287f9c(void*, void*, void*);
extern "C" void Auto_002ab37c(void* arg0, void* arg1) __asm__("Auto_002ab37c");
extern "C" void Auto_002ab37c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* param = (uint8_t*)arg1;
uint32_t* cur = *(uint32_t**)(self + 0x10);
uint32_t* sentinel = (uint32_t*)(self + 0x10);
int32_t paramSum = (int32_t)((uint8_t)param[0x9d] + *(uint32_t*)(param + 0x50));
int8_t flag = *(int8_t*)(self + 0x58);
while (cur != sentinel) {
    uint8_t* node = (uint8_t*)cur - 0x108;
    int32_t nodeSum = (int32_t)((uint8_t)node[0x9d] + *(uint32_t*)(node + 0x50));
    int32_t nodeClamped;
    if (nodeSum > 0x7f) nodeClamped = 0x7f;
    else if (nodeSum < 0) nodeClamped = 0;
    else nodeClamped = nodeSum;
    if (flag != 0) {
        int r4tmp = 0x7f;
        if (paramSum <= 0x7f) r4tmp = paramSum;
        int r5tmp = 0;
        if (paramSum >= 0) r5tmp = r4tmp;
        if (r5tmp <= nodeClamped) break;
    } else {
        int r5tmp = 0x7f;
        if (paramSum <= 0x7f) r5tmp = paramSum;
        int r4tmp = 0;
        if (paramSum >= 0) r4tmp = r5tmp;
        if (r4tmp < nodeClamped) break;
    }
    cur = *(uint32_t**)cur;
    if (cur == sentinel) break;
}
sub_287f9c((uint8_t*)self + 0xc, (void*)cur, (uint8_t*)param + 0x108);
}
