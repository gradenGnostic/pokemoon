// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d8bf0(void* arg0, int arg1, int arg2);
void FUN_002d8a84(void* arg0, int arg1);
void FUN_002dc1e8(void* arg0);
void FUN_002e6b00(void* arg0, int arg1);
void FUN_002dcc90(void* arg0);
void FUN_002e5f30(void* arg0, int arg1);
void FUN_002dc31c(void* arg0, int arg1);
extern "C" void Auto_002dcb68(void* arg0) __asm__("Auto_002dcb68");
extern "C" void Auto_002dcb68(void* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint8_t state = b[0x13];
if (state == 3) {
    uint8_t v14 = b[0x14];
    b[0x13] = 5;
    if (v14 == 8) {
        return;
    }
    uint8_t v15 = b[0x15];
    if (v15 == 8 || v14 == v15) {
        return;
    }
    FUN_002dcc90(arg0);
    b[0x13] = 4;
    return;
}
if (state == 4) {
    if (b[0x11] == 0) {
        void* obj18 = *(void**)(b + 0x18);
        if (*(int8_t*)((uint8_t*)obj18 + 0x28) != 0) {
            return;
        }
        void* obj1c = *(void**)(b + 0x1c);
        if (*(int8_t*)((uint8_t*)obj1c + 0x28) != 0) {
            return;
        }
    }
    {
        void* obj1c2 = *(void**)(b + 0x1c);
        FUN_002e5f30(obj1c2, 1);
    }
    b[0x13] = 5;
    return;
}
if (state == 5) {
    uint8_t v15 = b[0x15];
    uint8_t v12 = b[0x12];
    if (v15 == 8) {
        v15 = b[0x14];
    }
    void* obj8 = *(void**)(b + 8);
    FUN_002d8bf0(obj8, (v12 != 0) ? 2 : 1, (int)v15);
    FUN_002d8a84(obj8, 1);
    if (v12 != 0) {
        FUN_002dc1e8(arg0);
        void* p0 = *(void**)(b + 0);
        void* p10 = *(void**)((uint8_t*)p0 + 0x10);
        ((uint8_t*)p10)[0xE] = 0;
    } else {
        FUN_002dc31c(arg0, 0);
    }
    {
        void* p0b = *(void**)(b + 0);
        void* p00 = *(void**)((uint8_t*)p0b + 0);
        FUN_002e6b00(p00, 1);
    }
    return;
}
return;
}
