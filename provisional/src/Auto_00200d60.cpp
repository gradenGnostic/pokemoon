// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_00218518(void*, int32_t);
void FUN_001e8150(void*, uint32_t);
uint32_t FUN_004843bc(void*, uint32_t);
uint32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern void* DAT_00200eb8;
extern void* DAT_00200ebc;
extern "C" uint32_t Auto_00200d60(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00200d60");
extern "C" uint32_t Auto_00200d60(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t local[0x44];
FUN_002389c4(local);
void* g = FUN_00232050();
if (g) g = *(void**)((uint8_t*)g + 0xc);
void* obj = (uint8_t*)g + 0x50;
((void(*)(void*))*(void**)((uint8_t*)*(void**)obj + 8))(obj);
FUN_00242d9c(local, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
if (FUN_0024310c(local, arg1)) {
    FUN_00242d80(local, 0x2e);
    FUN_00218518(local, arg2);
    if (arg1) FUN_001e8150(arg1, arg3);
    *(void**)((uint8_t*)DAT_00200ebc + 0xb4) = DAT_00200eb8;
    if (*(uint8_t*)((uint8_t*)arg0 + 0x34) && FUN_004843bc(arg0, 0x10)) {
        ((void(*)(void*))*(void**)((uint8_t*)*(void**)obj + 0xc))(obj);
        uint32_t ret = FUN_001a0ecc(arg0, arg1, local);
        FUN_00238b34(local);
        return ret;
    }
    uint32_t ret = FUN_001a0ecc(arg0, arg1, local);
    ((void(*)(void*))*(void**)((uint8_t*)*(void**)obj + 0xc))(obj);
    FUN_00238b34(local);
    return ret;
}
((void(*)(void*))*(void**)((uint8_t*)*(void**)obj + 0xc))(obj);
FUN_00238b34(local);
return 0;
}
