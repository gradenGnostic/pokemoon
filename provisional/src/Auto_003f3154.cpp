// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_word_003F31C8;
uint32_t sub_00444280(void*);
uint32_t sub_004A8758(void*);
uint32_t sub_001677B4(uint32_t);
extern "C" uint32_t Auto_003f3154(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN7GameSys8GameData8SaveMainEv");
extern "C" uint32_t Auto_003f3154(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local = 0;
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8);
if (obj == 0) {
    return 0;
}
uint32_t (*fn)(void*, void*) = *(uint32_t (**)(void*, void*))((*(uint8_t**)obj) + 0x24);
if (fn(obj, &local) == 0) {
    return 1;
}
*(uint8_t*)((uintptr_t)g_word_003F31C8 + (uintptr_t)arg0) = 0;
if (local != 0) {
    sub_00444280(*(void**)((uint8_t*)arg0 + 4));
    return 6;
}
sub_001677B4(sub_004A8758(*(void**)((uint8_t*)arg0 + 4)));
return 0;
}
