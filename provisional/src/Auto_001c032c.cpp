// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void fn_0x1824ac(void*, int32_t, void*, int32_t);
extern "C" uint32_t fn_0x1c65f8(void*, void*, void*);
extern "C" uint32_t Auto_001c032c(void* arg0, void* arg1, int32_t* arg2) __asm__("Auto_001c032c");
extern "C" uint32_t Auto_001c032c(void* arg0, void* arg1, int32_t* arg2) {
void* self = arg0;
void* ctx = arg1;
int32_t* p3 = arg2;
uint32_t bits = *(uint32_t*)((uint8_t*)self + 0x58);
uint32_t low = (bits << 10) >> 10;
if (low == 0) {
    fn_0x1824ac((void*)0, 0xd3, (void*)0, 0);
    bits = 0;
}
uint32_t val = (p3 != 0) ? (uint32_t)*p3 : 0;
uint32_t* ref = (uint32_t*)((uint8_t*)ctx + 4);
__atomic_fetch_add(ref, 1, __ATOMIC_SEQ_CST);
uint32_t locals[2] = {bits, val};
uint32_t result = fn_0x1c65f8(ctx, locals, locals + 1);
uint32_t after = __atomic_sub_fetch(ref, 1, __ATOMIC_SEQ_CST);
if (after == 0) {
    if (*((uint8_t*)ctx + 8) == 0) {
        *((uint8_t*)ctx + 8) = 1;
        void** vt = *(void***)ctx;
        ((void(*)(void*))vt[1])(ctx);
    }
}
return result;
}
