// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3ded8c(void*);
void sub_3de460(void*, void*);
void sub_357688(void);
void sub_3df468(void*, void*);
extern "C" void Auto_004b01d8(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_004b01d8");
extern "C" void Auto_004b01d8(void* arg0, uint32_t arg1, void* arg2) {
void* base = (void*)((uintptr_t)arg0 - 0x18);
uint8_t flag = *(const uint8_t*)((const uint8_t*)arg0 + 0x24);
if (flag != 0) {
    void* obj = *(void* const*)((const uint8_t*)base + 0x20);
    if (obj != 0) {
        void** vt = *(void***)obj;
        ((void (*)(void*, void*))vt[2])(obj, arg2);
    }
} else {
    uint8_t buf[12];
    sub_3ded8c(buf);
    sub_3de460(buf, arg2);
    sub_357688();
    void* obj = *(void* const*)((const uint8_t*)base + 0x20);
    sub_3df468(obj, buf);
    void* obj2 = *(void* const*)((const uint8_t*)base + 0x20);
    if (obj2 != 0) {
        void** vt = *(void***)obj2;
        ((void (*)(void*, void*))vt[2])(obj2, arg2);
    }
}
}
