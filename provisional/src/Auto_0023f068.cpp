// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x543010(void*);
void* f_0x190a78(void*, uint32_t, void*);
void f_0x1a5668(void*, void*);
void f_0x233de8(void*);
void f_0x58a81c(void*);
extern void* G_0x23F12C;
extern void* G_0x23F130;
extern void* G_0x23F134;
extern void* G_0x23F138;
extern "C" void Auto_0023f068(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023f068");
extern "C" void Auto_0023f068(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r5 = arg0;
void* flagptr = (void*)G_0x23F12C;
void* ptr = (void*)G_0x23F130;
uint8_t local[0x18];
uint8_t r0flag = *(uint8_t*)flagptr;
void* r0 = nullptr;
if (r0flag != 0) r0 = f_0x543010(*(void**)ptr);
void* r0ret = f_0x190a78((void*)G_0x23F134, 4, r0);
void* r0a = *(void**)((uint8_t*)r0ret + 0x24);
f_0x1a5668(r0a, r5);
r0flag = *(uint8_t*)flagptr;
r0 = nullptr;
if (r0flag != 0) r0 = f_0x543010(*(void**)ptr);
f_0x190a78((void*)G_0x23F134, 1, r0);
void* r4 = *(void**)G_0x23F138;
f_0x233de8(local);
void** vt = *(void***)r4;
void* r0v = ((void*(*)(void*, void*))vt[2])(r4, local);
if (r0v != nullptr && *(void**)(local + 0x14) != nullptr) {
    void* r1 = *(void**)(local + 0x10);
    void** vt2 = *(void***)r4;
    void* r1d = *(void**)r1;
    void* res = ((void*(*)(void*, void*))vt2[0x1c / 4])(r4, (uint8_t*)r1d + 8);
    *(void**)((uint8_t*)r5 + 0x8c) = res;
}
f_0x58a81c(local);
}
