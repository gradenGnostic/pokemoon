// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_001853a0(void);
extern void FUN_00248540(void *arg0, void *arg1);
extern void FUN_002488e0(void *arg0, uint32_t *arg1);
extern void FUN_001824ac(const void *arg0, uint32_t arg1, const void *arg2, uint32_t arg3);
extern void *FUN_001bb798(uint32_t arg0);
extern void FUN_001bcbec(void *arg0, void *arg1);
extern uint8_t *PTR_001bbbd4;
extern const void *DAT_001bbbd8;
extern const void *DAT_001bbbdc;
extern "C" void Auto_001bba54(uint32_t* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_001bba54");
extern "C" void Auto_001bba54(uint32_t* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t *vt = *(uint8_t **)arg2;
uint32_t (*get_kind)(void *) = *(uint32_t (**)(void *))(vt + 8);
uint32_t kind = get_kind(arg2);
uint32_t *out = arg0;
const uint32_t *ok = (const uint32_t *)(PTR_001bbbd4 + 0x38);
const uint32_t *defv = (const uint32_t *)(PTR_001bbbd4 + 0x78);
switch (kind) {
case 2: {
    uint8_t *base = (uint8_t *)FUN_001853a0();
    FUN_00248540(base + 0x8c, arg1);
    out[0] = ok[0];
    out[1] = ok[1];
    break;
}
case 3: {
    uint8_t *base = (uint8_t *)FUN_001853a0();
    uint32_t v = *(uint32_t *)((uint8_t *)arg1 + 0x58);
    uint32_t tmp;
    if ((v & 0x003FFFFFu) != 0) {
        tmp = v;
    } else {
        FUN_001824ac(DAT_001bbbdc, 0xd3u, DAT_001bbbd8, 0u);
        tmp = 0u;
    }
    FUN_002488e0(base + 0x8c, &tmp);
    out[0] = ok[0];
    out[1] = ok[1];
    break;
}
case 5:
    out[0] = ok[0];
    out[1] = ok[1];
    break;
case 7: {
    uint32_t idx = *(uint32_t *)((uint8_t *)arg1 + 0x58) >> 22;
    void *obj = FUN_001bb798(idx);
    uint8_t *obj_vt = *(uint8_t **)obj;
    void (*fn)(void *, void *) = *(void (**)(void *, void *))(obj_vt + 0x54);
    fn(obj, arg2);
    out[0] = ok[0];
    out[1] = ok[1];
    break;
}
case 8: {
    uint8_t flag = *((uint8_t *)arg2 + 0x20);
    uint32_t idx = *(uint32_t *)((uint8_t *)arg1 + 0x58) >> 22;
    void *obj = FUN_001bb798(idx);
    uint8_t *obj_vt = *(uint8_t **)obj;
    if (flag != 0) {
        void *p24 = *(void **)((uint8_t *)arg2 + 0x24);
        void (*fn)(void *, void *, void *) = *(void (**)(void *, void *, void *))(obj_vt + 0x30);
        fn(obj, arg1, p24);
    } else {
        uint8_t b21 = *((uint8_t *)arg2 + 0x21);
        void *p24 = *(void **)((uint8_t *)arg2 + 0x24);
        void (*fn)(void *, void *, void *, uint32_t) = *(void (**)(void *, void *, void *, uint32_t))(obj_vt + 0x34);
        fn(obj, arg1, p24, (uint32_t)b21);
    }
    out[0] = ok[0];
    out[1] = ok[1];
    break;
}
case 14:
    FUN_001bcbec(arg1, arg2);
    out[0] = ok[0];
    out[1] = ok[1];
    break;
default:
    out[0] = defv[0];
    out[1] = defv[1];
    break;
}
}
