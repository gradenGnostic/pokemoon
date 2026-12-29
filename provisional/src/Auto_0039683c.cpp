// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0035eb28(void*);
extern void f_004a82f0(void*, void*);
extern void f_00104db8(void);
extern void f_001729c8(void*);
extern void f_00173e18(void);
extern void f_0039a0bc(void*, void*);
extern int32_t f_00478c30(void*);
extern int32_t f_00478a78(void*);
extern int32_t f_0049bbb0(void*);
extern void f_00399fd8(void*, void*);
extern uint32_t g_00396994;
extern uint32_t g_00396998;
extern "C" uint32_t Auto_0039683c(void* arg0) __asm__("Auto_0039683c");
extern "C" uint32_t Auto_0039683c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 4);
uint8_t tmp10[16];
uint8_t tmp20[16];
uint8_t tmp0[16];
f_0035eb28(tmp10);
f_004a82f0((void*)(base + 0x38C0), tmp10);
f_00104db8();
f_001729c8(tmp0);
f_00173e18();
int8_t v6 = *(int8_t*)(tmp0 + 0);
int8_t v7 = *(int8_t*)(tmp0 + 1);
f_0039a0bc((void*)(base + 0x1590), (void*)(uintptr_t)g_00396994);
int8_t v5 = v7;
f_0035eb28(tmp20);
f_004a82f0((void*)(base + 0x38C0), tmp20);
int32_t v8 = f_00478c30(tmp20);
int32_t vsb = f_00478a78(tmp20);
int32_t vb = f_0049bbb0(tmp20);
if (vb == 0 && v6 == 2) {
    if (v5 == 0x1D) v5 = 0x1C;
}
if (v8 == (int32_t)v6 && vsb == (int32_t)v5) {
    int32_t vb2 = f_0049bbb0(tmp10);
    if (vb2 == 0 && v6 == 2 && v7 == 0x1D) {
        f_00399fd8((void*)(base + 0x1590), (void*)(uintptr_t)g_00396994);
        f_00399fd8((void*)(base + 0x1590), (void*)(uintptr_t)g_00396998);
        return 1;
    } else {
        f_00399fd8((void*)(base + 0x1590), (void*)(uintptr_t)g_00396998);
        return 1;
    }
} else {
    f_0039a0bc((void*)(base + 0x1590), (void*)(uintptr_t)g_00396998);
    return 0;
}
}
