// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int16_t Auto_004852a8(void* arg0, void* arg1, void* arg2) __asm__("Auto_004852a8");
extern "C" int16_t Auto_004852a8(void* arg0, void* arg1, void* arg2) {
uint16_t total = 0;
uint8_t* head = (uint8_t*)arg1 + 0x10;
uint8_t* node = *(uint8_t**)head;
while (node != head) {
    uint8_t* obj = *(uint8_t**)(node + 8);
    uint16_t count = 0;
    uint8_t* tbl = *(uint8_t**)((uint8_t*)arg0 + 4);
    if (tbl != 0) {
        uint8_t* entries = tbl + *(uint32_t*)(tbl + 0x10);
        uint16_t n = *(uint16_t*)(tbl + 0x0E);
        for (uint16_t i = 0; i < n; i++) {
            uint8_t* entry = tbl + *(uint32_t*)(entries + (uint32_t)i * 4);
            uint8_t flag = *(uint8_t*)(entry + 0x1D);
            void** vt = *(void***)obj;
            int32_t ok;
            if (flag == 0) {
                ok = ((int32_t (*)(void*, void*, void*))vt[11])(obj, entry, arg2);
            } else {
                ok = ((int32_t (*)(void*, void*, void*))vt[12])(obj, entry, arg2);
            }
            if (ok != 0) {
                count = (uint16_t)(count + 1);
            }
        }
    }
    node = *(uint8_t**)node;
    total = (uint16_t)(total + count);
}
return (int16_t)total;
}
