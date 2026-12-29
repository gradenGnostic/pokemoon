// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *sub_00232050(void *arg0);
int32_t sub_001e12d4(void *arg0, void *arg1);
void *sub_00240c90(void *arg0, void *arg1);
void sub_002232e8(void *arg0, void *arg1);
void sub_0017c8a0(void *arg0, int32_t arg1);
void sub_00591cbc(void *arg0, void *arg1, void *arg2, void *arg3);
extern uint32_t DAT_00223510;
extern "C" int32_t Auto_00223464(void* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00223464");
extern "C" int32_t Auto_00223464(void* arg0, uint8_t* arg1, int32_t arg2) {
void *v0 = sub_00232050(arg0);
int32_t v1 = sub_001e12d4(*(void **)((uint8_t *)v0 + 0x10), *(void **)((uint8_t *)arg0 + 0x6c));
if (v1 == 0) {
    uint8_t tmp[16];
    *(uint32_t *)(tmp + 12) = DAT_00223510;
    void *obj = sub_00240c90((void *)tmp, (void *)(tmp + 12));
    sub_002232e8(arg0, obj);
    return 0;
}
uint8_t *buf = (uint8_t *)arg0 + 0x150;
uint32_t cur = *(uint32_t *)(buf + 0);
uint32_t endp = *(uint32_t *)(buf + 4);
if ((endp - cur) + (uint32_t)arg2 > 0x80) {
    sub_0017c8a0((void *)((uint8_t *)arg0 + 0x90), 4);
    *(uint8_t *)((uint8_t *)arg0 + 0x160) = 1;
    return 0;
}
sub_00591cbc((void *)buf, (void *)(uintptr_t)endp, (void *)arg1, (void *)((uint8_t *)arg1 + (uint32_t)arg2));
return 1;
}
