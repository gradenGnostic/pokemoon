// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00458284;
extern uint32_t g_00458288;
extern uint32_t g_0045828C;
extern uint32_t g_00458290;
extern void sub_003C8BF0(void* arg0, void* arg1);
extern "C" uint32_t Auto_00458208(void* arg0) __asm__("_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager22UpdateSendPlayComplateEv");
extern "C" uint32_t Auto_00458208(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* state = base + g_00458284;
uint8_t s = *state;
if (s == 0) {
    uint32_t v[2];
    uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(base + g_00458288);
    v[0] = *(uint32_t*)(p + 0x2c78);
    v[1] = *(uint32_t*)(p + 0x2c7c);
    sub_003C8BF0((void*)(uintptr_t)*(uint32_t*)(base + g_0045828C), (void*)v);
    *state = 1;
    return 1;
}
if (s == 2) {
    return *(uint8_t*)(base + g_00458290);
}
return 1;
}
