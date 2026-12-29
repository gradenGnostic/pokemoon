// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x1cc4a4;
extern uint32_t g_0x1cc4e8;
extern uint8_t* g_0x1cc5b8;
extern void* g_0x1cc608;
extern void* g_0x1cc60c;
void* f_0x268600(void*);
void f_0x1cba48(void*, void*);
uint32_t svc_0x24(uint32_t, uint32_t, uint32_t, uint32_t);
void f_0x107750(uint32_t);
void f_0x2feaa8(void*);
void f_0x1dea10(void*, uint32_t);
void f_0x26863c(void*);
void f_0x108d58(void*);
void svc_0x23(uint32_t);
void* f_0x268764(void*);
extern "C" uint8_t* Auto_001cc498(uint8_t* arg0) __asm__("Auto_001cc498");
extern "C" uint8_t* Auto_001cc498(uint8_t* arg0) {
*(void**)arg0 = g_0x1cc4a4;
uint8_t* o = arg0 + 0x105c;
void* v = *(void**)o;
((void(*)(void*))( *(void**)((uint8_t*)v + 8) ))(o);
uint8_t* g = arg0 + 0x1000;
*(uint8_t*)(g + 0x85) = 1;
uint8_t flag = *(uint8_t*)(g + 0xcd);
uint8_t buf[16];
if (flag) {
    *(uint32_t*)buf = 0x00010001u;
    *(uint32_t*)(buf + 4) = g_0x1cc4e8;
    *(uint32_t*)(buf + 8) = 0x73u;
    void* v2 = *(void**)o;
    ((void(*)(void*))( *(void**)((uint8_t*)v2 + 0x0c) ))(o);
} else {
    void* r = f_0x268600(arg0 + 0x38);
    f_0x1cba48(buf, r);
    void* v2 = *(void**)o;
    ((void(*)(void*))( *(void**)((uint8_t*)v2 + 0x0c) ))(o);
}
uint32_t h = *(uint32_t*)(arg0 + 0x48);
if (h) {
    uint32_t sr = svc_0x24(h, 0u, ~0u, ~0u);
    if ((int32_t)sr < 0) f_0x107750(sr);
    *(uint8_t*)(arg0 + 0x4c) = 1;
}
uint8_t* r6 = (uint8_t*)*(void**)(g + 0xb4);
if (r6) {
    void* p = *(void**)(r6 + 4);
    if (p) {
        uint8_t* pd = (uint8_t*)p - 8;
        void (*fp)(void*) = (void(*)(void*))*(void**)pd;
        if (fp) fp(pd);
        else f_0x2feaa8(pd);
    }
    uint8_t* rd = r6 - 8;
    void (*fp2)(void*) = (void(*)(void*))*(void**)rd;
    if (fp2) fp2(rd);
    else f_0x2feaa8(rd);
}
if (*(uint8_t*)(g + 0xcc)) {
    f_0x1dea10(*(void**)(g_0x1cc5b8 + 0x12c), *(uint32_t*)(g + 0xc8));
}
if (!*(uint8_t*)(g + 0xcd)) {
    f_0x26863c(arg0 + 0x38);
}
uint8_t* r4b = arg0 + 0x10b8;
void* obj2 = *(void**)r4b;
if (obj2) {
    uint8_t* pd = (uint8_t*)obj2 - 8;
    void (*fp)(void*) = (void(*)(void*))*(void**)pd;
    if (fp) fp(pd);
    else f_0x2feaa8(pd);
}
*(void**)(r4b - 0x5c) = g_0x1cc608;
*(void**)(r4b - 0x5c + sizeof(void*)) = g_0x1cc60c;
f_0x108d58(arg0 + 0x48);
void* v48 = *(void**)(arg0 + 0x48);
if (v48) {
    svc_0x23((uint32_t)(uintptr_t)v48);
    *(void**)(arg0 + 0x48) = 0;
}
void* ret = f_0x268764(arg0 + 0x38);
return (uint8_t*)ret - 0x38;
}
