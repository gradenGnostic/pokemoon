// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e6b00(void*, int32_t);
void FUN_002da164(void*, int32_t);
void FUN_00357370(void*, int32_t, void*);
extern const float DAT_002e14a8;
extern const float DAT_002e14ac;
extern "C" void Auto_002e13d4(void* arg0, int32_t arg1) __asm__("Auto_002e13d4");
extern "C" void Auto_002e13d4(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
float buf[4];
buf[0] = DAT_002e14a8;
buf[1] = DAT_002e14a8;
buf[2] = DAT_002e14a8;
buf[3] = DAT_002e14ac;
uint8_t* a8 = *(uint8_t**)(self + 0xa8);
uint8_t v6 = *(uint8_t*)(a8 + 0x28);
FUN_002e6b00(self, 0);
a8 = *(uint8_t**)(self + 0xa8);
if (a8 != 0) {
    FUN_002da164(a8, arg1);
}
uint8_t v7 = 4;
if (v6 != 6) {
    FUN_00357370(*(void**)(self + 0x94), 4, (void*)buf);
    *(self + 0xa0) = v7;
    return;
}
uint8_t* p = *(uint8_t**)(*(uint8_t**)(self + 0xa8) + 0x38);
uint8_t b = *p;
if (b == 0) {
    *(self + 0xa0) = v7;
} else if (arg1 == 6 || (b == 1 && arg1 == 2)) {
    *(self + 0xa0) = v7;
    FUN_00357370(*(void**)(self + 0x94), 1, (void*)buf);
    return;
} else if (arg1 == 5) {
    return;
} else {
    FUN_00357370(*(void**)(self + 0x94), 1, (void*)buf);
    return;
}
if (arg1 == 5) {
    return;
}
FUN_00357370(*(void**)(self + 0x94), 1, (void*)buf);
}
