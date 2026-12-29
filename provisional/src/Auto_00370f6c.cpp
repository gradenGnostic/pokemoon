// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0036e348(void*);
extern void FUN_0036e434(void*);
extern void* FUN_00370f6c(void*, void*);
extern "C" void* Auto_00370f6c(void* arg0, void* arg1) __asm__("Auto_00370f6c");
extern "C" void* Auto_00370f6c(void* arg0, void* arg1) {
void* lock = (void*)0x00371064;
FUN_0036e348(lock);
uint32_t fn40 = *(uint32_t*)((uint8_t*)(*(void**)arg0) + 0x40);
uint32_t matched = ((uint32_t (*)(void*, void*))(uintptr_t)fn40)(arg0, arg1);
if (matched == 0) {
    FUN_0036e434(lock);
    return (void*)0;
}
void* guard = (void*)0;
uint32_t flags = *(uint32_t*)((uint8_t*)arg0 + 0x6C);
if ((flags & 1U) != 0U) {
    guard = (uint8_t*)arg0 + 0x50;
    FUN_0036e348(guard);
}
uint32_t stride = *(uint32_t*)((uint8_t*)arg0 + 0x30);
uint8_t* node = (uint8_t*)(*(void**)((uint8_t*)arg0 + 0x28)) - stride;
uint8_t* end = (uint8_t*)arg0 + 0x24 - stride;
while (node != end) {
    uint32_t nfn40 = *(uint32_t*)(*(uint8_t**)node + 0x40);
    uint32_t hit = ((uint32_t (*)(void*, void*))(uintptr_t)nfn40)(node, arg1);
    if (hit != 0) {
        void* res = FUN_00370f6c(node, arg1);
        if (guard != (void*)0) {
            FUN_0036e434(guard);
        }
        FUN_0036e434(lock);
        return res;
    }
    uint8_t* next = *(uint8_t**)(node + stride + 4);
    node = next - stride;
}
if (guard != (void*)0) {
    FUN_0036e434(guard);
}
FUN_0036e434(lock);
return arg0;
}
