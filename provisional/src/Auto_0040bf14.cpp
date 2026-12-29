// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0040bf98;
extern void* DAT_0040bf9c;
void* FUN_00281848(uint32_t, uint32_t);
void* FUN_00358168(uint32_t*);
void* FUN_002813b8(void*, uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* Auto_0040bf14(uint32_t* arg0) __asm__("Auto_0040bf14");
extern "C" uint8_t* Auto_0040bf14(uint32_t* arg0) {
uint8_t* result = 0;
if (!DAT_0040bf98) {
    void* tmp = FUN_00281848(0x20000, 4);
    void* buf = DAT_0040bf9c;
    uint32_t size = (uint32_t)(uintptr_t)tmp + 0x4000;
    if (!buf) {
        if (size < 0x40000) size = 0x40000;
        buf = FUN_00358168((uint32_t*)arg0);
        DAT_0040bf9c = buf;
        if (!buf) return 0;
    }
    result = (uint8_t*)FUN_002813b8(buf, size, 0x20000, 4);
    if ((int32_t)(uint32_t)(uintptr_t)result >= 0) DAT_0040bf98 = 1;
}
return result;
}
