// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100d94(void* arg0, void* arg1);
extern "C" void* Auto_00181edc(void* arg0, void* arg1) __asm__("Auto_00181edc");
extern "C" void* Auto_00181edc(void* arg0, void* arg1) {
uint8_t* list = *(uint8_t**)((uint8_t*)arg0 + 0x14);
uint8_t* node = *(uint8_t**)list;
while (node != list) {
    uint8_t* obj = *(uint8_t**)(node + 8);
    void* (*vfn)(void*) = *(void* (**)(void*))((*(uint8_t**)obj) + 0x20);
    void* val = vfn(obj);
    if (FUN_00100d94(val, arg1) == 0) {
        return *(void**)(node + 8);
    }
    node = *(uint8_t**)node;
    list = *(uint8_t**)((uint8_t*)arg0 + 0x14);
}
return (void*)0;
}
