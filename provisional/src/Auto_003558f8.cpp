// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049a8e8(const void* arg0);
extern uint32_t FUN_0049a8b8(void* arg0);
extern void FUN_00354454(void* arg0, const void* arg1);
extern void* FUN_0049a7ac(void* arg0);
extern uint32_t FUN_00354048(void* arg0);
extern void* FUN_00105500(uint32_t arg0, void* arg1);
extern void* FUN_00354664(void* arg0, uint32_t arg1, void* arg2);
extern void FUN_00354098(void* arg0, uint32_t arg1);
extern void* FUN_003552f0(void* arg0);
extern "C" void* Auto_003558f8(void* arg0, const void* arg1) __asm__("Auto_003558f8");
extern "C" void* Auto_003558f8(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x91] == 0) {
    return (void*)0;
}
uint32_t len = FUN_0049a8e8(arg1);
uint32_t need = len + 1;
if (need < 0x200) {
    need = 0x200;
}
__builtin_memcpy(self + 0x38, &len, 4);
uint32_t z = 0;
__builtin_memcpy(self + 0x30, &z, 4);
__builtin_memcpy(self + 0x34, &z, 4);
self[0x3c] = 0;
void* buf = 0;
__builtin_memcpy(&buf, self + 8, sizeof(buf));
uint32_t flag = 1;
int have_result = 0;
if (buf != 0) {
    uint32_t cap = FUN_0049a8b8(buf);
    if (need <= cap) {
        FUN_00354454(buf, arg1);
        void* data = FUN_0049a7ac(buf);
        flag = FUN_00354048(data);
        have_result = 1;
    } else {
        void* vt = 0;
        __builtin_memcpy(&vt, buf, sizeof(vt));
        void* fnp = 0;
        __builtin_memcpy(&fnp, (uint8_t*)vt + 4, sizeof(fnp));
        ((void (*)(void*))fnp)(buf);
        void* np = 0;
        __builtin_memcpy(self + 8, &np, sizeof(np));
        buf = 0;
    }
}
if (have_result == 0) {
    if (buf == 0) {
        void* f10 = 0;
        __builtin_memcpy(&f10, self + 0x10, sizeof(f10));
        void* mem = FUN_00105500(0x10u, f10);
        if (mem != 0) {
            void* f10b = 0;
            __builtin_memcpy(&f10b, self + 0x10, sizeof(f10b));
            mem = FUN_00354664(mem, need, f10b);
        }
        __builtin_memcpy(self + 8, &mem, sizeof(mem));
        buf = mem;
    }
    if (buf != 0) {
        FUN_00354454(buf, arg1);
        void* data = FUN_0049a7ac(buf);
        flag = FUN_00354048(data);
    } else {
        flag = 1;
    }
}
self[0x1f] = (uint8_t)flag;
self[0x21] = 0;
self[0x29] = 0;
self[0x2d] = 4;
self[0x94] = 0;
void* cur = 0;
__builtin_memcpy(&cur, self + 8, sizeof(cur));
void* data2 = FUN_0049a7ac(cur);
FUN_00354098(data2, (uint32_t)self[0x21]);
return FUN_003552f0((void*)self);
}
