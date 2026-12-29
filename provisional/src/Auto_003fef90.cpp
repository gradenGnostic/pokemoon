// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483fb0(void* arg0);
uint32_t FUN_001d1e58(void* arg0);
extern "C" void Auto_003fef90(void* arg0, void* arg1) __asm__("Auto_003fef90");
extern "C" void Auto_003fef90(void* arg0, void* arg1) {
((uint8_t*)arg0)[5] = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
void* obj = *(void**)((uint8_t*)arg0 + 0x14);
if (((uint8_t*)arg1)[0x10] == 4) {
    if (obj != 0) {
        (*(void (**)(void*))(*(uint8_t**)obj + 0x1c))(obj);
    }
    return;
}
uint32_t tmp[3];
tmp[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
tmp[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3c);
tmp[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
if (FUN_00483fb0((void*)tmp) != 0) {
    if (obj != 0) {
        (*(void (**)(void*))(*(uint8_t**)obj + 0x30))(obj);
    }
} else if (obj != 0) {
    uint32_t r = FUN_001d1e58((void*)tmp);
    (*(void (**)(void*, void*, uint32_t))(*(uint8_t**)obj + 0x20))(obj, (void*)tmp, r);
}
((uint8_t*)arg0)[5] = 0;
}
