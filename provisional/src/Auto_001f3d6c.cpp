// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0023345c(void *obj, void *arg);
void sub_00588cac(void *obj);
uint32_t sub_00543010(void *mgr);
void sub_00233580(void *obj);
void sub_001b9e24(void *self, void *cmd);
extern void *PTR_001f3e78;
extern uint32_t DAT_001f3e7c;
extern uint8_t DAT_001f3e80;
extern void *PTR_001f3e88;
extern uint8_t DAT_001f3e84;
extern void *PTR_001f3e8c;
extern uint32_t DAT_001f3e94;
extern const uint8_t *DAT_001f3e90;
extern "C" void Auto_001f3d6c(void* arg0) __asm__("Auto_001f3d6c");
extern "C" void Auto_001f3d6c(void* arg0) {
uint8_t localObj[16];
uint8_t cmd[16];
uint32_t tmpWord;
uint32_t fbits;
void *selected;

const uint8_t *fp = (const uint8_t *)arg0 + 0x80;
fbits = (uint32_t)fp[0] | ((uint32_t)fp[1] << 8) | ((uint32_t)fp[2] << 16) | ((uint32_t)fp[3] << 24);

tmpWord = *(uint32_t *)((uint8_t *)PTR_001f3e78 + 4);
sub_0023345c(localObj, &tmpWord);
*(uint32_t *)localObj = DAT_001f3e7c;
sub_00588cac(localObj);

if (DAT_001f3e80 != 0) {
    uint32_t idx = sub_00543010(PTR_001f3e88);
    if (idx != 0) {
        void *entryAddr = (uint8_t *)*(void **)((uint8_t *)&DAT_001f3e84 + 8) + ((uintptr_t)idx << 2);
        selected = *(void **)entryAddr;
    } else {
        selected = *(void **)((uint8_t *)&DAT_001f3e84 + 0x0c);
    }
} else {
    selected = *(void **)((uint8_t *)&DAT_001f3e84 + 0x0c);
}

if (selected != 0) {
    void *target;
    if (DAT_001f3e80 != 0) {
        uint32_t idx2 = sub_00543010(PTR_001f3e88);
        if (idx2 != 0) {
            void *entryAddr2 = (uint8_t *)*(void **)((uint8_t *)&DAT_001f3e84 + 8) + ((uintptr_t)idx2 << 2);
            target = *(void **)entryAddr2;
        } else {
            target = *(void **)((uint8_t *)&DAT_001f3e84 + 0x0c);
        }
    } else {
        target = *(void **)((uint8_t *)&DAT_001f3e84 + 0x0c);
    }
    {
        uint32_t ftmp = fbits;
        void (*fn)(void *, void *);
        fn = *(void (**)(void *, void *))((uint8_t *)*(void **)target + 0x10);
        fn(target, &ftmp);
    }
}

{
    uint32_t p0 = *(uint32_t *)PTR_001f3e8c;
    uint32_t p1 = *(uint32_t *)((uint8_t *)PTR_001f3e8c + 4);
    *(uintptr_t *)(cmd + 0x0c) = (uintptr_t)DAT_001f3e90;
    *(uint32_t *)(cmd + 0x00) = DAT_001f3e94;
    *(uint32_t *)(cmd + 0x04) = p0;
    *(uint32_t *)(cmd + 0x08) = p1;
    sub_001b9e24(arg0, cmd);
}

sub_00233580(localObj);
}
