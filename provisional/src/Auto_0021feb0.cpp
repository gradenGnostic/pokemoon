// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void* FUN_0058a564(void*, void*);
extern "C" uint32_t Auto_0021feb0(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0021feb0");
extern "C" uint32_t Auto_0021feb0(void* arg0, uint32_t arg1, void* arg2) {
void* obj = FUN_00232050(arg0);
void* r5;
if (obj != 0) {
    r5 = (uint8_t*)*(void**)((uint8_t*)obj + 0x0c) + 0x50;
} else {
    r5 = (uint8_t*)0 + 0x50;
}
((void (*)(void*))(((void**)r5)[2]))(r5);
void* ip = *(void**)((uint8_t*)arg0 + 0x70);
void* node = *(void**)((uint8_t*)ip + 0x04);
void* candidate = ip;
uint16_t key16 = (uint16_t)arg1;
while (node != 0) {
    uint16_t nodeKey = *(uint16_t*)((uint8_t*)node + 0x10);
    if (nodeKey >= key16) {
        candidate = node;
        node = *(void**)((uint8_t*)node + 0x08);
    } else {
        node = *(void**)((uint8_t*)node + 0x0c);
    }
}
if (candidate != ip) {
    uint16_t candKey = *(uint16_t*)((uint8_t*)candidate + 0x10);
    if (candKey <= key16) {
        ((void (*)(void*))(((void**)r5)[3]))(r5);
        return 0;
    }
}
uint32_t keyStorage = arg1;
void* newNode = FUN_0058a564((uint8_t*)arg0 + 0x60, &keyStorage);
*(void**)newNode = arg2;
((void (*)(void*))(((void**)r5)[3]))(r5);
return 1;
}
