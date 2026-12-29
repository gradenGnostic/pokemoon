// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002eb21c(void* arg);
uint32_t FUN_0048d718(void* arg);
void FUN_002eb198(void* arg);
extern "C" uint32_t Auto_002f4f4c(void* arg0, void* arg1) __asm__("Auto_002f4f4c");
extern "C" uint32_t Auto_002f4f4c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)(self + 0x94);
if (count == 0) {
    return 0;
}
uint8_t* slots = *(uint8_t**)(self + 0x144);
uint32_t i = 0;
while (i < count) {
    if (slots[i] == 0) {
        break;
    }
    ++i;
}
if (i >= count) {
    return 0;
}
slots[i] = 1;
FUN_002eb21c(arg1);
{
    uint8_t* a1 = (uint8_t*)arg1;
    if (*(int8_t*)(a1 + 0x18) != 0) {
        uint32_t idx = FUN_0048d718(arg1);
        uint32_t val8 = *(uint32_t*)(a1 + 4);
        uint8_t* base90 = *(uint8_t**)(self + 0x90);
        uint8_t* entry = *(uint8_t**)(base90 + (uintptr_t)idx * 32u);
        entry[0x44] = (uint8_t)((entry[0x44] & 0xFEu) | 0x01u);
        void* obj = *(void**)(self + 0xCC);
        void** vt = *(void***)obj;
        uint32_t r14 = ((uint32_t (*)(void*))vt[5])(obj);
        if (r14 == 0) {
            void* obj2 = *(void**)(self + 0xCC);
            void** vt2 = *(void***)obj2;
            ((void (*)(void*, uint32_t, uint32_t, uint32_t))vt2[6])(obj2, idx, val8, 1);
        } else {
            void* obj2 = *(void**)(self + 0xCC);
            void** vt2 = *(void***)obj2;
            uint32_t r1c = ((uint32_t (*)(void*, uint32_t, uint32_t))vt2[7])(obj2, idx, val8);
            if (r1c != 0) {
                void* obj3 = *(void**)(self + 0xCC);
                void** vt3 = *(void***)obj3;
                ((void (*)(void*, uint32_t, uint32_t, uint32_t))vt3[6])(obj3, idx, val8, 1);
            } else {
                void* obj3 = *(void**)(self + 0xCC);
                void** vt3 = *(void***)obj3;
                uint32_t r20 = ((uint32_t (*)(void*, uint32_t, uint32_t))vt3[8])(obj3, idx, val8);
                void* obj4 = *(void**)(self + 0xCC);
                void** vt4 = *(void***)obj4;
                ((void (*)(void*, uint32_t, uint32_t, uint32_t))vt4[6])(obj4, idx, val8, 0);
                if (r20 != 0) {
                    FUN_002eb198(arg1);
                }
            }
        }
    }
}
return 1;
}
