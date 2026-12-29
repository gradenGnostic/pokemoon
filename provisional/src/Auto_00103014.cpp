// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_00103160[];
extern const uint8_t g_00103170[];
extern uint8_t g_00103174[];
extern const uint8_t g_00103178[];
extern const uint8_t g_0010317C[];
extern const uint8_t g_00103180[];
extern const uint8_t g_0010316C[];
uint8_t *sub_100CEC(uint8_t *s, int32_t c);
int32_t sub_1013C0(uint8_t *a, const uint8_t *b, int32_t *c);
void *sub_301890(void *dst, const void *src, void *ctx);
void *sub_3018C8(void *a, void *b);
void sub_301904(void *a);
void *sub_103D1C(void *a);
void sub_301910(void *a);
void sub_30181C(void *a);
uint8_t *sub_301924(void *a, void *b, void *c, void *d);
void sub_357CD8(void *a);
extern "C" uint8_t* Auto_00103014(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_00103014");
extern "C" uint8_t* Auto_00103014(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t *state = g_00103160;
if (*(uint32_t *)state == 0) {
    uint8_t *base = state + 0xc;
    uint8_t *p = sub_100CEC(base, 0x3a);
    if (p != (uint8_t *)0) {
        *p = 0;
        int32_t cmpres = sub_1013C0(p + 1, g_00103170, (int32_t *)(state + 4));
        if (cmpres == 1) {
            if (*(int32_t *)(state + 4) <= 0) {
                *(int32_t *)(state + 4) = 1;
            }
        } else {
            *(int32_t *)(state + 4) = 1;
        }
    }
    {
        void *mgr = *(void **)g_00103174;
        if (mgr != (void *)0) {
            *(uint32_t *)((uint8_t *)mgr + 4) = 0x200u;
            *(uint32_t *)((uint8_t *)mgr + 8) = 0u;
            *(uint32_t *)((uint8_t *)mgr + 12) = 0u;
            *(const void **)((uint8_t *)mgr + 0) = *(const void **)g_00103178;
            uint8_t obj10[0x10];
            uint8_t tmp24[4];
            uint8_t *obj7;
            sub_301890(obj10, g_0010317C, tmp24);
            obj7 = (uint8_t *)sub_3018C8((uint8_t *)mgr + 0x10, obj10) - 0x10;
            sub_301904(obj10);
            *(const void **)obj7 = *(const void **)g_00103180;
            (void)obj7;
            {
                uint8_t obj4[0x10];
                uint8_t tmp20[4];
                uint8_t objSp0[0x2c];
                void *mgrOpen = *(void **)g_00103174;
                void *vtableOpen = *(void **)mgrOpen;
                typedef int32_t (*FnOpen)(void *, void *, void *);
                FnOpen fnOpen = *(FnOpen *)((uint8_t *)vtableOpen + 0x0c);
                sub_301890(obj4, base, tmp20);
                void *openedArg = sub_103D1C(objSp0);
                *(int32_t *)(state + 8) = fnOpen(mgrOpen, obj4, openedArg);
                {
                    uint32_t *refobj = *(uint32_t **)objSp0;
                    if (refobj != (uint32_t *)0) {
                        refobj[7] = refobj[7] - 1;
                        if (refobj[7] == 0) {
                            sub_357CD8((void *)refobj[6]);
                            sub_357CD8((void *)refobj[2]);
                            sub_301910((void *)refobj);
                            sub_30181C((void *)refobj);
                        }
                    }
                }
                sub_301904(obj4);
            }
        }
    }
    *(uint8_t **)(state + 0) = base;
}
{
    int32_t handle = *(int32_t *)(state + 8);
    if (handle == -1) {
        return (uint8_t *)0;
    }
    {
        uint8_t local8[0x10];
        uint8_t localC[0x10];
        uint8_t local1C[4];
        void *mgr2 = *(void **)g_00103174;
        void *vtable2 = *(void **)mgr2;
        typedef void (*FnBuild)(void *, void *, int32_t, int32_t, uint32_t);
        FnBuild fnBuild = *(FnBuild *)((uint8_t *)vtable2 + 0x10);
        sub_301890(localC, g_0010316C, local1C);
        fnBuild(local8, mgr2, handle, *(int32_t *)(state + 4), (uint32_t)arg2);
        sub_301904(localC);
        {
            uint8_t *res = *(uint8_t **)local8;
            uint8_t *inner = res - 0x0c;
            if (*(int32_t *)(inner + 8) == 0) {
                sub_301904(local8);
                return (uint8_t *)0;
            }
            {
                uint8_t *out = sub_301924(arg0, (void *)(uintptr_t)arg1, (void *)res, (void *)arg3);
                sub_301904(local8);
                return out;
            }
        }
    }
}
}
