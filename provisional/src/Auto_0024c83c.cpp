// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0024e4e0(void* arg0, uint32_t arg1);
uint32_t f_0024b67c(void* arg0, void* arg1, void* arg2);
extern "C" uint32_t Auto_0024c83c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0024c83c");
extern "C" uint32_t Auto_0024c83c(void* arg0, void* arg1, void* arg2, void* arg3) {
void* node;
void* local;
uint8_t* list = (uint8_t*)arg0;
*(void**)list = *(void**)((uint8_t*)arg2 + 4);
*(void**)(list + 0x0C) = arg1;
*(void**)(list + 0x14) = arg1;
node = f_0024e4e0(arg1, 2u);
if (node == 0) {
    return 2u;
}
{
    uint8_t* n1 = (uint8_t*)node + 8;
    if (n1 != 0) {
        *(uint32_t*)(n1 + 8) = 0u;
        *(void**)n1 = n1;
        *(uint32_t*)(n1 + 0x0Cu) = 0u;
        *(void**)(n1 + 4) = n1;
    }
}
*(void**)node = *(void**)(list + 4);
*(void**)((uint8_t*)node + 4) = list + 4;
*(void**)(list + 4) = node;
*(void**)((uint8_t*)*(void**)node + 4) = node;
*(void**)((uint8_t*)node + 0x10) = *(void**)(list + 0x14);
local = node;
{
    uint32_t r = f_0024b67c(arg0, list + 0x10, &local);
    if (r != 0u) {
        return r;
    }
}
{
    uint8_t* cur = *(uint8_t**)(list + 8);
    uint8_t* head = list + 4;
    uint32_t i = 0u;
    if (cur != head) {
        do {
            *(uint32_t*)(cur + 0x14) = i;
            cur = *(uint8_t**)(cur + 4);
            i++;
        } while (cur != head);
    }
}
return 0u;
}
