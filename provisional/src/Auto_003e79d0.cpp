// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void *ptr, uint32_t size);
void *FUN_001089d0(void *p, uint32_t v);
int32_t FUN_00172de0(void *dst, int32_t a2, void *src, uint32_t n);
void FUN_00358090(void *p);
void *FUN_00105500(uint32_t a0, void *p);
void *FUN_003c2390(void *a0, void *p);
void FUN_00354664(void *obj, uint32_t a1, void *p);
void FUN_00355f6c(void *obj, uint32_t a1, void *srcObj);
const void *FUN_0049a7ac(void *obj);
void FUN_00100d28(void *dst, const void *src, uint32_t n);
void FUN_003c23f4(void *p);
void FUN_0030181c(void);
void FUN_00354704(void *obj);
extern "C" void Auto_003e79d0(void* arg0, void* arg1, int32_t arg2, void* arg3) __asm__("Auto_003e79d0");
extern "C" void Auto_003e79d0(void* arg0, void* arg1, int32_t arg2, void* arg3) {
uint8_t *base = (uint8_t *)arg0;
FUN_002fe954(base + 4, 0x8000u);
uint8_t *sb = base + 0x8004;
FUN_002fe954(sb, 0x80u);
void *v = FUN_001089d0(arg1, 0x40000u);
int32_t r = FUN_00172de0(base + 4, arg2, v, 0x40000u);
FUN_00358090(v);
(void)r;
void *tmp = FUN_00105500(0x28u, arg1);
void *h = tmp;
if (tmp != 0) {
    h = FUN_003c2390(tmp, arg1);
}
uint8_t stackObj[20];
FUN_00354664(stackObj, 0x80u, arg1);
FUN_00355f6c(arg3, 0u, stackObj);
const void *src = FUN_0049a7ac(stackObj);
FUN_00100d28(sb, src, 0x40u);
for (uint32_t i = 0; i < 0x100u; i++) {
    uint8_t *entry = base + (i * 0x80u);
    uint16_t val = (uint16_t)((uint16_t)entry[4] | ((uint16_t)entry[5] << 8));
    if (val == 0) {
        FUN_00100d28(entry + 4, sb, 0x40u);
    }
}
if (h != 0) {
    FUN_003c23f4(h);
    FUN_0030181c();
}
FUN_00354704(stackObj);
}
