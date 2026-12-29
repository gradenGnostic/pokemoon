// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0053dc04(void);
uint32_t FUN_00100ea4(const void* arg0, uint32_t arg1);
extern void* DAT_001693cc;
extern "C" void* Auto_0016935c(const uint16_t* arg0) __asm__("Auto_0016935c");
extern "C" void* Auto_0016935c(const uint16_t* arg0) {
void* ctx;
const uint16_t* p;
uintptr_t spbuf[4];
uint32_t n;
ctx = FUN_0053dc04();
if (ctx == 0) {
    return DAT_001693cc;
}
p = arg0;
while (*p != 0x3Au) {
    p++;
}
p++;
spbuf[0] = 4;
spbuf[1] = (uintptr_t)p;
n = FUN_00100ea4((const void*)p, 4);
spbuf[2] = ((n + 1) << 1);
return (*(void* (**)(void*, void*))((uint8_t*)(*(void**)ctx) + 0x1c))(ctx, (void*)spbuf);
}
