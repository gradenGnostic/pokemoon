// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1076a8(void*);
void fn_0x107730(void*);
extern "C" bool Auto_004976ec(void* arg0, uint32_t arg1) __asm__("_ZNK4gfl22fs16AsyncFileManager33IsArcFileLoadDataPieceBufFinishedEPKv");
extern "C" bool Auto_004976ec(void* arg0, uint32_t arg1) {
void* mutex = *(void**)((uint8_t*)arg0 + 0x34);
fn_0x1076a8(mutex);
void* listHead = *(void**)((uint8_t*)arg0 + 0x1c);
void* node = *(void**)((uint8_t*)listHead + 4);
if (node == 0) {
    fn_0x107730(mutex);
    return true;
}
for (;;) {
    void* vtable = *(void**)((uint8_t*)node);
    void* method = *(void**)((uint8_t*)vtable + 8);
    uint32_t state = ((uint32_t (*)(void*))method)(node);
    if (state == 7 && *(uint32_t*)((uint8_t*)node + 0x2c) == arg1) {
        fn_0x107730(mutex);
        return false;
    }
    node = *(void**)((uint8_t*)node + 8);
    if (node == 0) break;
}
fn_0x107730(mutex);
return true;
}
