// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002389c4(void*);
void* f_00232050(void);
void f_00242d9c(void*, uint32_t, uint32_t);
uint32_t f_0024310c(void*, void*);
void f_00242d80(void*, uint32_t);
void f_00218518(void*, void*);
void f_001e8150(void*, void*);
uint32_t f_004843bc(void*, uint32_t);
uint32_t f_001a0ecc(void*, void*, void*);
void f_00238b34(void*);
extern uint32_t g_dat_001fe284;
extern uint32_t g_dat_001fe288;
extern "C" uint32_t Auto_001fe12c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_001fe12c");
extern "C" uint32_t Auto_001fe12c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t local[0x44];
uint8_t* r4;
uint8_t* r6;
uint16_t h;
uint32_t ok;
uint32_t res;
void* t;
f_002389c4(local);
t = f_00232050();
if (t != 0) t = *(void**)((uint8_t*)t + 0x0c);
r4 = (uint8_t*)t + 0x50;
((void (*)(void*))*(uintptr_t*)(*(uintptr_t*)r4 + 8))(r4);
r6 = local;
h = *(uint16_t*)((uint8_t*)arg0 + 0x20);
f_00242d9c(r6, (uint32_t)h, 1);
ok = f_0024310c(r6, arg1);
if (ok == 0) {
    ((void (*)(void*))*(uintptr_t*)(*(uintptr_t*)r4 + 0x0c))(r4);
    f_00238b34(local);
    return 0;
}
f_00242d80(r6, 0x0c);
f_00218518(r6, arg2);
if (arg1 != 0) {
    f_001e8150(arg1, arg3);
}
*(uint32_t*)((uintptr_t)g_dat_001fe288 + 0x2c) = g_dat_001fe284;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0) {
    uint32_t c = f_004843bc(arg0, 0x10);
    if (c != 0) {
        ((void (*)(void*))*(uintptr_t*)(*(uintptr_t*)r4 + 0x0c))(r4);
        res = f_001a0ecc(arg0, arg1, local);
        f_00238b34(local);
        return res;
    }
}
res = f_001a0ecc(arg0, arg1, local);
((void (*)(void*))*(uintptr_t*)(*(uintptr_t*)r4 + 0x0c))(r4);
f_00238b34(local);
return res;
}
