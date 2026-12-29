// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0043fa70(void* arg0, void* arg1);
extern "C" uint8_t Auto_00440090(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00440090");
extern "C" uint8_t Auto_00440090(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
int32_t idx = FUN_0043fa70(arg0, arg2);
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 0x10);
uint8_t* src = base + 16 + (idx * 48);
void** vt1 = *(void***)arg1;
int32_t ok = ((int32_t (*)(void*, uint8_t*, int32_t))vt1[2])(arg1, src, 0);
if (ok == 0) {
    return *(uint8_t*)((uint8_t*)arg1 + 0x25);
}
void** vt2 = *(void***)arg2;
int32_t count = ((int32_t (*)(void*))vt2[2])(arg2);
int32_t align = ((int32_t (*)(void*))vt2[4])(arg2);
uint32_t offsetAcc = 0;
if (count > 0) {
    int32_t alignMask = align - 1;
    int32_t i = 0;
    do {
        void* item = ((void* (*)(void*, int32_t))vt2[3])(arg2, i);
        void** vti = *(void***)item;
        int32_t size = ((int32_t (*)(void*))vti[3])(item);
        uint8_t* data = ((uint8_t* (*)(void*))vti[2])(item);
        ((void (*)(void*, int32_t, uint32_t))vt1[6])(arg1, 0, offsetAcc);
        uint8_t err = *(uint8_t*)((uint8_t*)arg1 + 0x25);
        if (err != 0) {
            return err;
        }
        int32_t written = ((int32_t (*)(void*, uint8_t*, int32_t))vt1[4])(arg1, data, size);
        err = *(uint8_t*)((uint8_t*)arg1 + 0x25);
        if (err != 0) {
            return err;
        }
        if (written != size) {
            return (uint8_t)4;
        }
        uint32_t alignedSize = ((uint32_t)size + (uint32_t)align - 1u) & ~((uint32_t)alignMask);
        offsetAcc += alignedSize;
        i++;
    } while (i < count);
}
((void (*)(void*))vt1[3])(arg1);
return *(uint8_t*)((uint8_t*)arg1 + 0x25);
}
