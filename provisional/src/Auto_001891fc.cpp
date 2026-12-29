// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_001c9220(void*);
extern void* fn_001b6c34(void*, uint32_t);
extern void* fn_00232df0(void*);
extern void* fn_001b22b4(void*, void*);
extern void fn_002321b8(void*);
extern void* fn_0017a570(uint32_t);
extern void* fn_00232fdc(void*);
extern void fn_002fe954(void*, uint32_t);
extern void* fn_00213d80(void*, uint32_t);
extern void* fn_00190d9c(uint32_t);
extern void fn_00243160(void*, uint32_t);
extern void fn_00189130(void*, uint32_t, void*);
extern uint32_t DAT_00189360;
extern uint32_t DAT_00189364;
extern uint32_t DAT_00189368;
extern "C" void* Auto_001891fc(void* arg0) __asm__("Auto_001891fc");
extern "C" void* Auto_001891fc(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
fn_001c9220(s);
*(uint32_t*)s = DAT_00189360;
void* v = fn_001b6c34((void*)(s + 0x10), 0x0Cu);
v = (void*)((uint8_t*)v + 0x18);
v = fn_00232df0(v);
uint8_t* r5 = (uint8_t*)v - 0x28;
uint8_t* q = (uint8_t*)v + 0x20;
*(uint32_t*)(q + 8) = 0;
*(uint32_t*)(q + 12) = 0;
q = q + 0x10;
*(uint32_t*)q = 0;
*(uint32_t*)(q + 4) = 0;
fn_002321b8(fn_001b22b4((void*)(r5 + 0x10), (void*)r5));
void* o = fn_0017a570(0x3Cu);
if (o != (void*)0) {
    *(uint32_t*)o = DAT_00189364;
    o = (void*)((uint8_t*)o + 4);
    o = fn_00232fdc(o);
    o = (void*)((uint8_t*)o + 0x1c);
    o = fn_00232fdc(o);
    o = (void*)((uint8_t*)o - 0x20);
}
*(void**)(r5 + 0x0c) = o;
void* a = fn_0017a570(0xa0u);
void* r7 = (void*)0;
if (a != (void*)0) {
    fn_002fe954(a, 0xa0u);
    r7 = fn_00213d80(a, 0u);
    *(uint32_t*)r7 = DAT_00189368;
    uint8_t* r4 = (uint8_t*)r7 + 0x84;
    *(void**)(r4 + 0x00) = (void*)0;
    *(void**)(r4 + 0x10) = (void*)0;
    *(void**)(r4 + 0x14) = (void*)0;
    r4[0x18] = 0;
    r4[0x19] = (uint8_t)DAT_00189368;
    *(void**)(r4 + 0x0c) = (void*)0;
    *(void**)(r4 + 0x08) = (void*)0;
    *(void**)(r4 + 0x04) = (void*)0;
    uint8_t* r6 = (uint8_t*)fn_00190d9c(0x0cu);
    uint8_t* buf = (uint8_t*)fn_00190d9c(0x280u);
    *(void**)(r6 + 8) = buf;
    *(void**)(r6 + 0) = *(void**)(r4 + 0x00);
    *(uint32_t*)(r6 + 4) = 0x20u;
    *(void**)(r4 + 0x00) = r6;
    buf = (uint8_t*)*(void**)(r6 + 8);
    *(void**)(r4 + 0x08) = buf;
    *(void**)(r4 + 0x0c) = (void*)(buf + 0x280);
    *(void**)(r4 + 0x08) = (void*)(buf + 0x14);
    *(uint32_t*)(buf + 8) = 0;
    *(uint32_t*)(buf + 0x0c) = 0;
    buf[0] = 0;
    *(void**)(r4 + 0x10) = buf;
    *(uint32_t*)(buf + 4) = 0;
    uint8_t* n = (uint8_t*)*(void**)(r4 + 0x10);
    *(void**)(n + 8) = n;
    n = (uint8_t*)*(void**)(r4 + 0x10);
    *(void**)(n + 0x0c) = n;
}
*(void**)(r5 + 0x24) = r7;
fn_00243160(r7, 8u);
void* r2v = *(void**)(r5 + 0x24);
fn_00189130((void*)r5, 0x0eu, r2v);
return (void*)r5;
}
