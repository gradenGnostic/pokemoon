// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ff960(uint32_t arg0);
void FUN_00108a70(void *arg0, int32_t arg1);
void FUN_002fec20(void *dst, const void *src, uint32_t n);
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void* Auto_00108898(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00108898");
extern "C" void* Auto_00108898(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint32_t uorig = (uint32_t)arg2;
uint32_t absVal = ((int32_t)uorig < 0) ? (0u - uorig) : uorig;
uint32_t pad;
if (absVal > 32u) {
    pad = absVal;
} else {
    FUN_002ff960(32u);
    pad = 32u;
}
uint8_t *vt = *(uint8_t **)self;
typedef void *(*Fn60)(void *, int32_t, uint32_t);
uint8_t *r8 = (uint8_t *)(*(Fn60 *)(vt + 0x60))(self, (int32_t)((uint32_t)arg1 + pad), (uint32_t)arg2);
if (r8 == 0) {
    vt = *(uint8_t **)self;
    typedef void (*Fn0C)(void *);
    (*(Fn0C *)(vt + 0x0C))(self);
    FUN_001074bc(0, 0, 0, 0);
    return (void *)0;
}
if (arg3 != 0) {
    FUN_00108a70((void *)r8, (int32_t)((uint32_t)arg1 + pad));
}
uint8_t *r7 = r8 + pad;
uint8_t *hdr = r7 - 0x20;
vt = *(uint8_t **)self;
typedef uint32_t (*Fn20)(void *);
uint32_t v20 = (*(Fn20 *)(vt + 0x20))(self);
hdr[0] = (uint8_t)(v20 & 0xFFu);
hdr[1] = (uint8_t)((v20 >> 8) & 0xFFu);
hdr[2] = (uint8_t)((v20 >> 16) & 0xFFu);
hdr[3] = (uint8_t)((v20 >> 24) & 0xFFu);
*(uint16_t *)(hdr + 4) = (uint16_t)pad;
vt = *(uint8_t **)self;
typedef void (*Fn6C)(void *, void *);
(*(Fn6C *)(vt + 0x6C))(self, (void *)(hdr + 6));
if (pad > 32u) {
    FUN_002fec20((void *)r8, (const void *)hdr, 32u);
}
vt = *(uint8_t **)self;
typedef void (*Fn50)(void *);
(*(Fn50 *)(vt + 0x50))(self);
return (void *)r7;
}
