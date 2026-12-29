// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*IAB_X_i_p)(void*);
typedef void* (*IAB_X_p_v)(void);
typedef void (*IAB_X_v_p)(void*);
typedef void (*IAB_X_v_ppi)(void*, void*, int32_t);
typedef void (*IAB_X_v_pp)(void*, void*);
typedef int32_t (*IAB_X_i_ppu)(void*, void*, uint32_t);
typedef void (*IAB_X_v_ppuupu)(void*, void*, uint32_t, void*, uint32_t);
extern "C" void Auto_001eab18(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001eab18");
extern "C" void Auto_001eab18(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* slot = self + 0x6Cu;
uint8_t* obj;
if (((IAB_X_i_p)(uintptr_t)0x00588D30u)((void*)slot) != 0) {
    obj = (uint8_t*)(uintptr_t)(*(uint32_t*)(slot + 4u));
} else {
    obj = (uint8_t*)0;
}
uint8_t buf18[16];
uint8_t* flagPtr = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001EAC94u);
if (*flagPtr != 0u) {
    uint8_t* v6 = (uint8_t*)((IAB_X_p_v)(uintptr_t)0x00245A60u)();
    v6 = v6 + 0x50u;
    uint32_t vt6 = *(uint32_t*)(void*)v6;
    ((IAB_X_v_p)(uintptr_t)(*(uint32_t*)(uintptr_t)(vt6 + 8u)))((void*)v6);
    ((IAB_X_v_ppi)(uintptr_t)0x0023E310u)((void*)buf18, (void*)obj, 1);
    vt6 = *(uint32_t*)(void*)v6;
    ((IAB_X_v_p)(uintptr_t)(*(uint32_t*)(uintptr_t)(vt6 + 0xCu)))((void*)v6);
} else {
    ((IAB_X_v_ppi)(uintptr_t)0x0023E310u)((void*)buf18, (void*)obj, 1);
}
uint32_t p124 = *(uint32_t*)(obj + 0x124u);
if (p124 != 0u) {
    uint8_t* o = (uint8_t*)(uintptr_t)p124;
    uint32_t vt = *(uint32_t*)(void*)o;
    ((IAB_X_v_p)(uintptr_t)(*(uint32_t*)(uintptr_t)(vt + 0x84u)))((void*)o);
    o = (uint8_t*)(uintptr_t)(*(uint32_t*)(obj + 0x124u));
    *(uint8_t*)(o + 0x8Cu) = 0u;
}
uint32_t old124 = *(uint32_t*)(obj + 0x124u);
*(uint32_t*)(obj + 0x124u) = 0u;
*(uint32_t*)(self + 0x80u) = old124;
uint32_t lit98 = *(uint32_t*)(uintptr_t)0x001EAC98u;
uint32_t s2 = *(uint32_t*)(uintptr_t)lit98;
uint32_t s3 = *(uint32_t*)((uintptr_t)lit98 + 4u);
uint32_t litA0 = *(uint32_t*)(uintptr_t)0x001EACA0u;
uint32_t s8[4];
s8[0] = litA0;
s8[1] = s2;
s8[2] = s3;
s8[3] = 0x001EACA0u;
((IAB_X_v_pp)(uintptr_t)0x001B9E24u)((void*)self, (void*)s8);
uint8_t* p80 = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x80u));
if (p80 == (uint8_t*)0) {
    return;
}
if (*(uint32_t*)(p80 + 0x80u) == 0u) {
    return;
}
uint32_t vt80 = *(uint32_t*)(void*)p80;
void* r = ((void* (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(vt80 + 0x2Cu)))((void*)p80);
if (r == (void*)0) {
    return;
}
uint32_t poolA8 = *(uint32_t*)(uintptr_t)0x001EACA8u;
uint32_t stack0 = *(uint32_t*)(uintptr_t)poolA8;
uint32_t poolA4 = *(uint32_t*)(uintptr_t)0x001EACA4u;
uint32_t selfWord = (uint32_t)(uintptr_t)self;
uint32_t sp4 = selfWord;
uint32_t p80w = *(uint32_t*)(self + 0x80u);
uint32_t vtP80 = *(uint32_t*)(uintptr_t)p80w;
((IAB_X_v_ppuupu)(uintptr_t)(*(uint32_t*)(uintptr_t)(vtP80 + 0x74u)))((void*)buf18, (void*)(uintptr_t)p80w, poolA4, (void*)&sp4, stack0);
uint8_t b24 = 1u;
int32_t ok = ((IAB_X_i_ppu)(uintptr_t)0x00483F30u)((void*)buf18, (void*)&b24, 1u);
if (ok != 0) {
    volatile uint32_t* counter = (volatile uint32_t*)(self + 4u);
    __atomic_fetch_add(counter, 1u, __ATOMIC_SEQ_CST);
    ((IAB_X_v_p)(uintptr_t)0x002300B8u)((void*)self);
}
return;
}
