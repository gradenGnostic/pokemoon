// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00483FB0(void* arg0);
void* sub_001D1E58(void* arg0);
extern "C" void Auto_003fee1c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fee1c");
extern "C" void Auto_003fee1c(uint8_t* arg0, uint8_t* arg1) {
uint8_t spbuf[16];
*(uint8_t*)(arg0 + 5) = 0;
*(uint32_t*)(arg0 + 0x28) = 0;
if (*(uint8_t*)(arg1 + 0x10) == 4) {
    uint8_t* obj = (uint8_t*)(*(uint32_t*)(arg0 + 0x14));
    if (obj != 0) {
        uint8_t* vtbl = (uint8_t*)(*(uint32_t*)obj);
        ((void (*)(void*))(void*)(*(uint32_t*)(vtbl + 0x1C)))(obj);
    }
    return;
}
{
    uint32_t v2 = *(uint32_t*)(arg1 + 0x38);
    uint32_t v0 = *(uint32_t*)(arg1 + 0x3C);
    uint32_t v1 = *(uint32_t*)(arg1 + 0x40);
    *(uint32_t*)(spbuf + 0) = v2;
    *(uint32_t*)(spbuf + 4) = v0;
    *(uint32_t*)(spbuf + 8) = v1;
    int32_t ok = sub_00483FB0((void*)spbuf);
    uint8_t* obj = (uint8_t*)(*(uint32_t*)(arg0 + 0x14));
    if (ok != 0) {
        if (obj != 0) {
            uint8_t* vtbl = (uint8_t*)(*(uint32_t*)obj);
            ((void (*)(void*))(void*)(*(uint32_t*)(vtbl + 0x0C)))(obj);
        }
    } else {
        if (obj != 0) {
            void* r2 = sub_001D1E58((void*)spbuf);
            obj = (uint8_t*)(*(uint32_t*)(arg0 + 0x14));
            uint8_t* vtbl = (uint8_t*)(*(uint32_t*)obj);
            ((void (*)(void*, void*, void*))(void*)(*(uint32_t*)(vtbl + 0x20)))(obj, (void*)spbuf, r2);
        }
    }
}
*(uint32_t*)(arg0 + 8) = 0;
*(uint8_t*)(arg0 + 5) = 0;
}
