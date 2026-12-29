// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_unk_00433c08;
extern const uint32_t g_unk_00433c0c;
int32_t FUN_004304f4(uint32_t species, uint32_t value);
uint8_t* FUN_0042ef7c(void* modelSystem, uint32_t species);
uint8_t* FUN_0042eea0(void* modelSystem, uint32_t species, uint32_t a, uint32_t b);
uint32_t FUN_0042edec(void* modelSystem, uint32_t species, uint32_t a, uint32_t b);
void FUN_00433c10(void* self, void* dst, uint32_t index);
void FUN_0035be88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern "C" void Auto_00433810(void* arg0, void* arg1, const uint32_t* arg2, const uint8_t* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00433810");
extern "C" void Auto_00433810(void* arg0, void* arg1, const uint32_t* arg2, const uint8_t* arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* b1000 = base + 0x1000;
*(void**)(b1000 + 0x218) = arg1;
uint32_t v0 = arg2[0];
uint32_t v1 = arg2[1];
uint32_t v2 = arg2[2];
*(uint32_t*)(b1000 + 0x234) = v2;
*(uint32_t*)(b1000 + 0x22c) = v0;
*(uint32_t*)(b1000 + 0x230) = v1;
for (uint32_t i = 0; i < 15; ++i) {
    base[0x121c + i] = arg3[i];
}
if (arg4 != 0) {
    *(uint32_t*)(b1000 + 0x21c) = arg4;
}
if (arg5 != 0) {
    *(uint32_t*)(b1000 + 0x224) = arg5;
}
*(uint32_t*)(b1000 + 0x26c) = 0;
for (uint32_t i = 0; i < 6; i += 2) {
    *(uint32_t*)(b1000 + 0x23c + i * 4) = 0;
    *(uint32_t*)(b1000 + 0x270 + i * 4) = 0;
    *(uint32_t*)(b1000 + 0x240 + i * 4) = 0;
    *(uint32_t*)(b1000 + 0x274 + i * 4) = 0;
}
if (base[0x1231] != 0) {
    *(uint16_t*)(base + 0x122c) = (uint16_t)g_unk_00433c08;
}
uint8_t mode = base[0x1228];
if (mode == 4) {
    uint8_t b122e = base[0x122e];
    uint16_t species = *(uint16_t*)(base + 0x122c);
    int32_t r = FUN_004304f4((uint32_t)species, (uint32_t)b122e);
    base[0x1228] = (r != 0) ? 1 : 0;
    mode = base[0x1228];
}
if (arg1 == 0) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
uint16_t species = *(uint16_t*)(base + 0x122c);
uint8_t b122e = base[0x122e];
uint8_t b122f = base[0x122f];
uint8_t* info7 = FUN_0042ef7c(arg1, (uint32_t)species);
uint8_t* sb = FUN_0042eea0(arg1, (uint32_t)species, (uint32_t)b122e, (uint32_t)b122f);
uint32_t cmpVal = (uint32_t)info7[2];
uint32_t arg2ForFirst = (cmpVal <= (uint32_t)b122e) ? 0u : (uint32_t)b122e;
uint32_t r7v = FUN_0042edec(arg1, (uint32_t)species, arg2ForFirst, (uint32_t)b122f);
uint32_t r0v = FUN_0042edec(arg1, (uint32_t)species, (uint32_t)sb[1], 0u);
uint32_t r8v = r7v * 9u + 1u;
uint32_t slv = r0v * 9u + 1u;
uint8_t sb0 = sb[0];
if ((sb0 & 4u) != 0) {
    FUN_00433c10(arg0, (void*)(b1000 + 0x23c), slv);
} else {
    FUN_00433c10(arg0, (void*)(b1000 + 0x23c), r8v);
}
uint32_t sel = ((sb0 & 2u) != 0) ? slv : r8v;
if (base[0x1230] != 0) {
    FUN_00433c10(arg0, (void*)(base + 0x1240), sel + 2u);
} else {
    FUN_00433c10(arg0, (void*)(base + 0x1240), sel + 1u);
}
if (base[0x122a] != 0) {
    FUN_00433c10(arg0, (void*)(b1000 + 0x244), sel + 3u);
}
uint32_t sel2 = r8v;
uint16_t lit = (uint16_t)g_unk_00433c0c;
if ((sb0 & 1u) != 0) {
    sel2 = slv;
    if (species == lit && base[0x122e] == 3) {
        uint32_t rv = FUN_0042edec(arg1, (uint32_t)species, 1u, (uint32_t)base[0x122f]);
        sel2 = rv * 9u + 1u;
    }
}
mode = base[0x1228];
uint32_t off;
if (mode == 0) {
    off = 4u;
} else if (mode == 1) {
    off = 5u;
} else if (mode == 2) {
    off = 6u;
} else if (mode == 3) {
    off = 7u;
} else {
    off = 4u;
}
FUN_00433c10(arg0, (void*)(b1000 + 0x248), sel2 + off);
FUN_00433c10(arg0, (void*)(b1000 + 0x24c), r8v + 8u);
uint16_t species2 = *(uint16_t*)(base + 0x122c);
uint8_t b122e2 = base[0x122e];
uint8_t b122f2 = base[0x122f];
mode = base[0x1228];
if (species2 == 0x2a9u && mode == 0) {
    uint32_t a = (b122e2 == 0) ? 1u : 0u;
    uint32_t rv = FUN_0042edec(arg1, (uint32_t)species2, a, (uint32_t)b122f2);
    FUN_00433c10(arg0, (void*)(b1000 + 0x250), rv * 9u + 5u);
}
species2 = *(uint16_t*)(base + 0x122c);
if (species2 == lit) {
    uint8_t m = base[0x1228];
    uint8_t be = base[0x122e];
    if ((be == 0 || be == 2) && m == 0) {
        uint32_t rv = FUN_0042edec(arg1, (uint32_t)species2, 1u, (uint32_t)base[0x122f]);
        FUN_00433c10(arg0, (void*)(b1000 + 0x250), rv * 9u + 5u);
    }
}
species2 = *(uint16_t*)(base + 0x122c);
if (species2 == 0x306u) {
    uint8_t be = base[0x122e];
    uint8_t m = base[0x1228];
    if (be < 7 && m == 0) {
        uint32_t rv = FUN_0042edec(arg1, (uint32_t)species2, 7u, (uint32_t)base[0x122f]);
        FUN_00433c10(arg0, (void*)(b1000 + 0x250), rv * 9u + 5u);
        return;
    }
}
return;
}
