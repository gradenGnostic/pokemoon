// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002fe350(void*);
extern void FUN_002fe37c(void*);
extern "C" void Auto_00100324(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_00100324");
extern "C" void Auto_00100324(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint32_t r3;
uint32_t r2;
uint32_t* s = (uint32_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint8_t* end;
if (arg2 == 1) {
    r3 = 1;
} else {
    r3 = 0;
    if ((s[0] & 0x20) != 0) {
        r2 = s[7];
    } else {
        r2 = arg2;
    }
    while (r3 < r2) {
        if (p[r3] == 0) {
            break;
        }
        r3 = r3 + 1;
    }
}
end = p + r3;
s[6] = s[6] - r3;
s[8] = s[8] + r3;
FUN_002fe350((void*)arg0);
while (p < end) {
    ((void (*)(uint32_t, uint32_t))(uint32_t)s[1])((uint32_t)(*p), s[2]);
    p = p + 1;
}
FUN_002fe37c((void*)arg0);
}
