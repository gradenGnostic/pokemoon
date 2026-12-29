// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00303d8c(void*, void*, int32_t, void*);
void FUN_0048e674(void*, void*, void*);
void FUN_002fff10(void*, void*, void*);
void FUN_00304c28(void*);
void FUN_002a0aa0(void*);
void FUN_002a0f94(void*, void*);
void FUN_003ae7a8(int32_t, int32_t, int32_t, int32_t);
extern "C" void Auto_00301c5c(void* arg0, float arg1, int32_t arg2) __asm__("Auto_00301c5c");
extern "C" void Auto_00301c5c(void* arg0, float arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
float floatParam = arg1;
int32_t intParam = arg2;
int32_t* indices = *(int32_t**)(self + 0xc8);
int32_t field94 = *(int32_t*)(self + 0x94);
uint32_t count = *(uint32_t*)(self + 0xc);
void* base8 = *(void**)(self + 0x8);
float field20 = *(float*)(self + 0x20);
float field28 = *(float*)(self + 0x28);
int32_t field2c = *(int32_t*)(self + 0x2c);
int32_t field10 = *(int32_t*)(self + 0x10);
int32_t field30 = *(int32_t*)(self + 0x30);
int32_t field4c = *(int32_t*)(self + 0x4c);
float field98 = *(float*)(self + 0x98);
void* field34 = *(void**)(self + 0x34);
void* field38 = *(void**)(self + 0x38);
const float S4 = 1.0f;
const float S18 = 1.0f;
const float S19 = 0.0f;
const uint32_t SB = 0x3f000000u;
const uint32_t SL = 0x38d1b717u;
float stk[16] = {};
FUN_00303d8c(arg0, indices, field94, &stk[4]);
float s16 = field20 - field28 * (float)field2c + field28 * S4;
float s17 = s16 - field28 * (float)count;
void* elem0 = (void*)((uint8_t*)base8 + (uintptr_t)field94 * 32);
FUN_0048e674(&stk[1], arg0, elem0);
stk[2] += floatParam;
FUN_002fff10(arg0, elem0, &stk[1]);
uint8_t r8 = 0;
for (uint32_t i = 0; i < count; ++i) {
    int32_t idx = indices[i];
    if (idx != field94) {
        void* elem = (void*)((uint8_t*)base8 + (uintptr_t)idx * 32);
        FUN_0048e674(&stk[5], arg0, elem);
        float E = stk[2] + stk[4];
        stk[6] = E;
        if (intParam < 0) {
            if (!(E > s17)) {
                E = E + field28 * (float)count;
                stk[6] = E;
                float diff = stk[2] - E;
                int32_t tr = (int32_t)diff;
                float trf = (float)tr;
                float frac = diff - trf;
                float afrac = frac < 0.0f ? -frac : frac;
                uint32_t fracBits;
                { union { float f; uint32_t u; } c; c.f = afrac; fracBits = c.u; }
                float rounded;
                if (fracBits >= SB) {
                    if (trf >= S19) rounded = trf + S18; else rounded = trf - S18;
                } else if (fracBits >= SL) {
                    rounded = diff;
                } else {
                    rounded = trf;
                }
                float resultFloat = rounded / field28 + field98;
                int32_t result = (int32_t)resultFloat;
                uint8_t* e = (uint8_t*)elem;
                if (result < 0) {
                    e[0x44] = (uint8_t)(e[0x44] & 0xFE);
                } else {
                    e[0x44] = (uint8_t)((e[0x44] & 0xFE) | 1);
                    void* o = field34;
                    void* a1 = field38;
                    void** vt = *(void***)o;
                    void (*fn)(void*, void*, void*, int32_t, int32_t) = (void (*)(void*, void*, void*, int32_t, int32_t))vt[2];
                    fn(o, a1, base8, idx, result);
                }
                r8 = 1;
            }
        } else {
            if (E > s16) {
                E = E - field28 * (float)count;
                stk[6] = E;
                float diff = stk[2] - E;
                int32_t tr = (int32_t)diff;
                float trf = (float)tr;
                float frac = diff - trf;
                float afrac = frac < 0.0f ? -frac : frac;
                uint32_t fracBits;
                { union { float f; uint32_t u; } c; c.f = afrac; fracBits = c.u; }
                float rounded;
                if (fracBits >= SB) {
                    if (trf >= S19) rounded = trf + S18; else rounded = trf - S18;
                } else if (fracBits >= SL) {
                    rounded = diff;
                } else {
                    rounded = trf;
                }
                float resultFloat = rounded / field28 + field98;
                int32_t result = (int32_t)resultFloat;
                uint8_t* e = (uint8_t*)elem;
                if (field10 > result) {
                    e[0x44] = (uint8_t)((e[0x44] & 0xFE) | 1);
                    void* o = field34;
                    void* a1 = field38;
                    void** vt = *(void***)o;
                    void (*fn)(void*, void*, void*, int32_t, int32_t) = (void (*)(void*, void*, void*, int32_t, int32_t))vt[2];
                    fn(o, a1, base8, idx, result);
                } else {
                    e[0x44] = (uint8_t)(e[0x44] & 0xFE);
                }
                r8 = 1;
            }
        }
    }
    void* elemu = (void*)((uint8_t*)base8 + (uintptr_t)idx * 32);
    FUN_002fff10(arg0, elemu, &stk[5]);
    stk[4] = stk[4] - field28;
}
if (*(int32_t*)(self + 0x30) != 0) {
    int32_t* indices2 = *(int32_t**)(self + 0xc8);
    FUN_00303d8c(arg0, indices2, -1, &stk[0]);
    uint32_t count2 = *(uint32_t*)(self + 0xc);
    for (int32_t i = (int32_t)count2 - 1; i >= 0; --i) {
        int32_t idx2 = indices2[i];
        uint8_t* elem2 = (uint8_t*)base8 + (uintptr_t)idx2 * 32;
        void* f0c = *(void**)(elem2 + 0xc);
        if (f0c != 0) FUN_002a0aa0(f0c);
        void* f0 = *(void**)(elem2 + 0x0);
        FUN_002a0f94((void*)field30, f0);
    }
}
FUN_00304c28(arg0);
if (r8 && field4c != -1) {
    FUN_003ae7a8(field4c, 0, -1, 0);
}
}
