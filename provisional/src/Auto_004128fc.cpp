// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0x4128fc_obj[];
extern float g_0x4128fc_float;
void sub_0x3651c4(void*, void*, int32_t);
void sub_0x3657fc(void*, void*, int32_t);
extern "C" void Auto_004128fc(void* arg0, int32_t arg1) __asm__("Auto_004128fc");
extern "C" void Auto_004128fc(void* arg0, int32_t arg1) {
void* obj = *(void**)((uint8_t*)arg0 + 4);
int32_t sb = arg1 ? 1 : 0;
uint8_t sp[0x3C];
uint8_t flag_byte = *(uint8_t*)((uint8_t*)obj + 0x80);
float s0 = *(float*)((uint8_t*)obj + 0x74);
uint32_t* g = g_0x4128fc_obj;
bool use_second = (flag_byte != 0) || (s0 > g_0x4128fc_float);
if (!use_second) {
    sub_0x3651c4(sp + 0x28, obj, *(int32_t*)((uint8_t*)arg0 + 8));
} else {
    sub_0x3657fc(sp + 0x14, obj, *(int32_t*)((uint8_t*)arg0 + 8));
}
uint32_t* src = use_second ? (uint32_t*)(sp + 0x14) : (uint32_t*)(sp + 0x28);
uint32_t* dst = (uint32_t*)sp;
for (int i = 0; i < 5; ++i) dst[i] = src[i];
uint32_t r8 = g[2];
int32_t r7 = (int32_t)g[3];
for (int i = 0; i < 5; ++i) {
    uint8_t bits = *(uint8_t*)((uint8_t*)arg0 + 0x0C);
    if (!((bits >> i) & 1)) continue;
    void* entry = ((void**)sp)[i];
    if (!entry) continue;
    void** vt = *reinterpret_cast<void***>(entry);
    typedef int (*ProbeFn)(void*);
    ProbeFn probe = reinterpret_cast<ProbeFn>(vt[2]);
    if (!probe(entry)) continue;
    void* target = (uint8_t*)entry + (r7 >> 1);
    if (r7 & 1) {
        void* p = *(void**)target;
        typedef void (*DispatchFn)(void*, int32_t);
        DispatchFn fn = reinterpret_cast<DispatchFn>(*(void**)((uint8_t*)p + r8));
        fn(target, sb);
    } else {
        typedef void (*DispatchFn)(void*, int32_t);
        DispatchFn fn = reinterpret_cast<DispatchFn>((uintptr_t)r8);
        fn(target, sb);
    }
}
}
