// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_001b4ce4;
extern uint8_t *g_001b4ce0;
extern void *g_001b4ce8;
extern const char g_001b4cec[];
extern void *g_001b4cf0;
int32_t FUN_00543010(void *arg0);
int32_t FUN_00588d30(void *arg0);
void FUN_00550938(void *arg0);
void *FUN_0047b710(void *arg0);
int32_t FUN_00480d28(void *arg0);
void FUN_001b2580(void *arg0, int32_t arg1);
void FUN_005509e8(void *arg0);
void FUN_001824ac(void *arg0, const char *arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_001b4b7c(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b4b7c");
extern "C" void Auto_001b4b7c(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t stackbuf[0x44];
uint8_t *base = g_001b4ce0;
uint8_t *entryAddr = base + 0x0c;
if (g_001b4ce4 != 0) {
    int32_t idx = FUN_00543010(g_001b4ce8);
    if (idx != 0) {
        uint8_t *tbl = *(uint8_t **)(base + 8);
        entryAddr = tbl + ((uint32_t)idx * 4u);
    }
}
uint32_t target = *(uint32_t *)entryAddr;
uint8_t *member = arg0 + 0x3c;
uint32_t maskedTarget = target & 0x3FFFFFu;
int32_t ok = FUN_00588d30(member);
uint8_t *objPtr = (ok != 0) ? *(uint8_t **)(member + 4) : (uint8_t *)0;
uint32_t curMasked = *(uint32_t *)(objPtr + 0x58) & 0x3FFFFFu;
if (maskedTarget <= curMasked) {
    return;
}
FUN_00550938(stackbuf);
for (;;) {
    if (*(uint32_t *)(stackbuf + 0x10) == 0u) {
        FUN_005509e8(stackbuf);
        return;
    }
    void *it = FUN_0047b710(stackbuf);
    if (FUN_00480d28(it) == 1) {
        FUN_001b2580(stackbuf, 0);
        continue;
    }
    void *it2 = FUN_0047b710(stackbuf);
    uint32_t itMasked = *(uint32_t *)((uint8_t *)it2 + 0x58) & 0x3FFFFFu;
    int32_t ok2 = FUN_00588d30(member);
    uint8_t *objPtr2 = (ok2 != 0) ? *(uint8_t **)(member + 4) : (uint8_t *)0;
    uint32_t curMasked2 = *(uint32_t *)(objPtr2 + 0x58) & 0x3FFFFFu;
    if (itMasked == curMasked2) {
        FUN_001b2580(stackbuf, 0);
        continue;
    }
    uint8_t *basePtr;
    if (*(uint32_t *)(stackbuf + 0x10) != 0u) {
        basePtr = *(uint8_t **)(stackbuf + 0x0c);
    } else {
        FUN_001824ac(g_001b4cf0, g_001b4cec, 0xA0000007u, 0u);
        basePtr = (uint8_t *)0;
    }
    uint8_t *obj = *(uint8_t **)(basePtr + 0x124);
    if (obj != (uint8_t *)0) {
        void (*fn)(uint8_t *, int32_t, int32_t) = *(void (**)(uint8_t *, int32_t, int32_t))(*(uint8_t **)obj + 0x88);
        fn(obj, 5, 0);
    }
    FUN_001b2580(stackbuf, 0);
}
}
