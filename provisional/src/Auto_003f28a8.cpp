// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_word_003F2924;
uint32_t sub_00444280(void*);
uint32_t sub_004A8758(void*);
uint32_t sub_001677B4(uint32_t);
extern "C" int32_t Auto_003f28a8(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN7GameSys8GameData12LastSaveMainEPN4gfl22fs17FsCtrBackupSystem6ResultE");
extern "C" int32_t Auto_003f28a8(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local = 0;
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8);
uint32_t (*fn)(void*, void*) = *(uint32_t (**)(void*, void*))((*(uint8_t**)obj) + 0x3C);
int32_t r6 = (int32_t)fn(obj, &local);
if (r6 == 0) {
    return r6;
}
*(uint8_t*)((uintptr_t)g_word_003F2924 + (uintptr_t)arg0) = 0;
uint8_t v = local;
if (v != 0) {
    v = 6;
}
*arg1 = v;
void* f4 = *(void**)((uint8_t*)arg0 + 4);
if (v == 0) {
    sub_001677B4(sub_004A8758(f4));
    return r6;
}
sub_00444280(f4);
return r6;
}
