// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_4100E4(void* self, int32_t idx);
void sub_40FDEC(void* self);
extern "C" void Auto_00434f28(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN8PokeTool9PokeModel21ChangeAnimationDirectEib");
extern "C" void Auto_00434f28(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base = self + 0x1000;
int32_t count = *(int32_t*)(base + 0x2AC);
int32_t idx = (int32_t)arg1;
if (count <= idx) {
    return;
}
uintptr_t tableAddr = *(uintptr_t*)(base + 0x2B0);
uintptr_t entryAddr = *(uintptr_t*)((uint8_t*)tableAddr + (uintptr_t)idx * 4u);
if (entryAddr == (uintptr_t)0) {
    return;
}
int32_t current = *(int32_t*)(base + 0x2B8);
int32_t force = (int32_t)arg2;
if ((int32_t)(int8_t)current != idx) {
    force = 1;
}
if (force == 0) {
    return;
}
if (current != idx) {
    int32_t i = 0;
    while (i < 4) {
        sub_4100E4(arg0, i);
        i = i + 1;
    }
}
*(int32_t*)(base + 0x2B8) = idx;
uintptr_t vtbl = *(uintptr_t*)self;
typedef void (*VFn)(void*, void*, int32_t, int32_t);
VFn fn = *(VFn*)((uint8_t*)vtbl + 0x38);
fn(arg0, (void*)entryAddr, (int32_t)0, (int32_t)0x1F);
sub_40FDEC(arg0);
return;
}
