// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void Auto_0030c788(void* arg0) __asm__("Auto_0030c788");
extern "C" void Auto_0030c788(void* arg0) {
uint8_t* p;
uint8_t mode;
uint8_t buf[12];
void* obj;
p = (uint8_t*)arg0;
mode = *(uint8_t*)(p + 0x16);
if (mode == 1) {
    obj = *(void**)(p + 0x24);
    *(uint32_t*)(p + 0x28) = 0;
    if (obj != 0) {
        ((void (**)(void*))(*(void**)obj))[1](obj);
        *(void**)(p + 0x24) = 0;
    }
} else if (mode == 2) {
    obj = *(void**)(p + 0x24);
    *(uint32_t*)(p + 0x28) = 0;
    if (obj != 0) {
        ((void (**)(void*))(*(void**)obj))[1](obj);
        *(void**)(p + 0x24) = 0;
    }
}
obj = *(void**)(p + 0x20);
if (obj != 0) {
    ((void (**)(void*))(*(void**)obj))[1](obj);
    *(void**)(p + 0x20) = 0;
}
*(uint32_t*)(p + 0x04) = 0;
*(uint32_t*)(p + 0x08) = 0;
*(uint32_t*)buf = 0;
*(uint32_t*)(buf + 4) = 0;
buf[8] = 4;
buf[9] = 0x0f;
buf[10] = 1;
FUN_00108b84((void*)(p + 0x0c), (const void*)buf, 0x0b);
*(uint32_t*)(p + 0x18) = 0;
*(uint32_t*)(p + 0x1c) = 0;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
}
