// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00444280(void*);
extern "C" uint32_t Auto_003f2a84(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN7GameSys8GameData13FirstSaveMainEPN4gfl22fs17FsCtrBackupSystem6ResultE");
extern "C" uint32_t Auto_003f2a84(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local = 0;
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8);
uint32_t (*fn)(void*, void*) = *(uint32_t (**)(void*, void*))((*(uint8_t**)obj) + 0x2C);
if (fn(obj, &local) == 0) {
    *arg1 = 1;
    return 0;
}
uint8_t* flag = (uint8_t*)arg0 + 0x149C;
if (local == 0) {
    *flag = 3;
    *arg1 = 0;
    return 1;
}
*flag = 0;
sub_00444280(*(void**)((uint8_t*)arg0 + 4));
*arg1 = 6;
return 1;
}
