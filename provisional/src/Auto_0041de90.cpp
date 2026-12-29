// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00358fdc(uint8_t* arg0, uint32_t arg1);
uint32_t FUN_00359158(uint8_t* arg0);
void* FUN_004b4a00(uint32_t arg0, void* arg1);
void* FUN_00314bc4(void* arg0, uint32_t arg1);
void FUN_00314a70(uint32_t arg0, uint32_t arg1, void* arg2);
uint32_t FUN_0048f0b4(void* arg0, uint32_t arg1);
uint32_t FUN_004a6614(uint16_t* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00317ea4(void* arg0, void* arg1, uint8_t* arg2);
void FUN_00318fbc(void* arg0, uint32_t arg1);
void FUN_0031ca30(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_0041de90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, uint32_t arg16, uint32_t arg17, uint16_t* arg18, uint8_t* arg19, void* arg20) __asm__("Auto_0041de90");
extern "C" void* Auto_0041de90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, int32_t arg15, uint32_t arg16, uint32_t arg17, uint16_t* arg18, uint8_t* arg19, void* arg20) {
uint8_t st[0x38];
uint8_t tmp[0x20];
uint32_t i;
uint32_t r4v;
void* r5v;
uint32_t r6v;
void* res;
*(uint32_t*)(st + 0x00) = 0xFFFFFFFFu;
*(uint32_t*)(st + 0x04) = 0xFFFFFFFFu;
*(uint32_t*)(st + 0x08) = 0xFFFFFFFFu;
*(uint32_t*)(st + 0x0c) = 3u;
*(uint32_t*)(st + 0x10) = 0xFFFFFFFFu;
*(uint32_t*)(st + 0x14) = 0xFFFFFFFFu;
*(uint16_t*)(st + 0x20) = 0xFFFFu;
*(uint16_t*)(st + 0x1c) = 1u;
*(uint16_t*)(st + 0x1e) = 0x00FFu;
*(uint8_t*)(st + 0x22) = 0xFFu;
*(uint16_t*)(st + 0x18) = 0x0323u;
*(uint32_t*)(st + 0x30) = 0x0000FFFFu;
*(uint8_t*)(st + 0x23) = 1u;
*(uint8_t*)(st + 0x1a) = 0u;
*(uint8_t*)(st + 0x34) = 0u;
for (i = 0; i < 3u; i++) {
    *(uint16_t*)(st + 0x24 + i * 4u) = 0xFFFFu;
    *(uint16_t*)(st + 0x26 + i * 4u) = 0xFFFFu;
}
FUN_00358fdc(tmp, arg2 + arg0);
r4v = 0u;
if (*(uint16_t*)arg18 != 0u) {
    do {
        FUN_00359158(tmp);
        r4v++;
    } while (*(uint16_t*)arg18 > (uint16_t)r4v);
}
r4v = FUN_00359158(tmp);
*(uint32_t*)(st + 0x00) = r4v;
*(uint32_t*)(st + 0x04) = 0u;
*(uint32_t*)(st + 0x08) = 0xFFFFFFFFu;
*(uint32_t*)(st + 0x0c) = (arg15 != 0u) ? 2u : 1u;
*(uint32_t*)(st + 0x10) = r4v;
*(uint32_t*)(st + 0x14) = 0u;
*(uint16_t*)(st + 0x18) = (uint16_t)arg0;
*(uint16_t*)(st + 0x1c) = (uint16_t)arg2;
*(uint8_t*)(st + 0x1a) = (uint8_t)arg4;
*(uint16_t*)(st + 0x20) = (uint16_t)arg17;
*(uint16_t*)(st + 0x24) = (uint16_t)arg6;
*(uint16_t*)(st + 0x26) = (uint16_t)arg7;
*(uint16_t*)(st + 0x28) = (uint16_t)arg8;
*(uint16_t*)(st + 0x2a) = (uint16_t)arg9;
*(uint16_t*)(st + 0x2c) = (uint16_t)arg10;
*(uint16_t*)(st + 0x2e) = (uint16_t)arg11;
r5v = FUN_004b4a00(0x0Cu, arg20);
if (r5v != 0) {
    uint32_t (*vfn)(void*) = *(uint32_t (**)(void*))((uint8_t*)*(void**)arg20 + 0x34);
    r5v = FUN_00314bc4(r5v, vfn(arg20));
}
FUN_00314a70(arg0, arg4, r5v);
r6v = FUN_0048f0b4(r5v, 0x14u);
if (r5v != 0) {
    void (*dfn)(void*) = *(void (**)(void*))((uint8_t*)*(void**)r5v + 4);
    dfn(r5v);
}
if (r6v == 0u) {
    *(uint16_t*)(st + 0x1e) = 0u;
} else if (r6v == 0xFEu) {
    *(uint16_t*)(st + 0x1e) = 1u;
} else if (r6v == 0xFFu) {
    *(uint16_t*)(st + 0x1e) = 2u;
} else {
    uint32_t m = (uint32_t)arg16 & 0xFu;
    if (m == 1u) {
        *(uint16_t*)(st + 0x1e) = 0u;
    } else if (m == 2u) {
        *(uint16_t*)(st + 0x1e) = 1u;
    } else if (r6v > 0x78u) {
        if (r6v >= 0x88u) {
            *(uint16_t*)(st + 0x1e) = 1u;
        } else {
            *(uint16_t*)(st + 0x1e) = (uint16_t)FUN_004a6614(arg18);
        }
    } else {
        *(uint16_t*)(st + 0x1e) = 0u;
    }
}
{
    uint32_t s = ((uint32_t)arg16 >> 4) & 0xFu;
    if (s == 0u) {
        *(uint8_t*)(st + 0x22) = (uint8_t)((r4v >> 16) & 1u);
    } else if (s == 1u) {
        *(uint8_t*)(st + 0x22) = 0u;
    } else if (s == 2u) {
        *(uint8_t*)(st + 0x22) = 1u;
    } else if (s == 3u) {
        *(uint8_t*)(st + 0x22) = 2u;
    } else {
        *(uint8_t*)(st + 0x22) = (uint8_t)((r4v >> 16) & 1u);
    }
}
res = FUN_00105500(0x10u, arg20);
if (res != 0) {
    res = FUN_00317ea4(res, arg20, st);
}
FUN_00318fbc(res, (uint32_t)((uint8_t*)arg18)[6]);
FUN_0031ca30(res, 0u, arg12);
FUN_0031ca30(res, 1u, arg13);
FUN_0031ca30(res, 2u, arg14);
FUN_0031ca30(res, 3u, arg15);
FUN_0031ca30(res, 4u, arg15); /* placeholder not in asm */
return res;
}
