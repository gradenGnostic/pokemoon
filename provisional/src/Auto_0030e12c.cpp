// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0030e224[];
void FUN_00357cd8(void* arg0);
void FUN_0030181c(void* arg0);
void FUN_00358200(void* arg0);
extern "C" void* Auto_0030e12c(void* arg0) __asm__("Auto_0030e12c");
extern "C" void* Auto_0030e12c(void* arg0) {
uint8_t* base;
uint8_t* list;
uint8_t* head;
uint8_t* node;
void* obj;
base = (uint8_t*)arg0;
*(uintptr_t*)base = (uintptr_t)DAT_0030e224;
list = base + 0x809c;
head = *(uint8_t**)list;
node = *(uint8_t**)(head + 4);
while (node != head) {
    obj = *(void**)(node + 8);
    if (obj != 0) {
        ((void (**)(void*))(*(void**)obj))[1](obj);
        *(void**)(node + 8) = 0;
    }
    node = *(uint8_t**)(node + 4);
}
if (*(void**)(list + 4) != 0) {
    FUN_00357cd8(*(void**)(list + 4));
    *(void**)(list + 4) = 0;
}
if (*(void**)list != 0) {
    FUN_0030181c(*(void**)list);
    *(void**)list = 0;
}
*(uint32_t*)(list + 8) = 0;
*(uint32_t*)(list + 0x0c) = 0;
*(uint32_t*)(list + 0x10) = 0;
if (*(void**)(base + 0x14) != 0) {
    FUN_00357cd8(*(void**)(base + 0x14));
    *(void**)(base + 0x14) = 0;
}
FUN_00358200(*(void**)(base + 0x10));
*(uint32_t*)(base + 0x0c) = 0xFFFFFFFFU;
if (*(void**)(list + 4) != 0) {
    FUN_00357cd8(*(void**)(list + 4));
    *(void**)(list + 4) = 0;
}
if (*(void**)list != 0) {
    FUN_0030181c(*(void**)list);
    *(void**)list = 0;
}
*(uint32_t*)(list + 8) = 0;
*(uint32_t*)(list + 0x0c) = 0;
*(uint32_t*)(list + 0x10) = 0;
return arg0;
}
