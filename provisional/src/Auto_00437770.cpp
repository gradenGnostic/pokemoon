// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* Alloc(uint32_t, int32_t*, int32_t);
void* Construct(void*, int32_t*);
int32_t PutPokemon(void*, int32_t, uint32_t, void*, float);
uint8_t GetTrayCount(void*);
extern "C" uint32_t Auto_00437770(void* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3, float arg4) __asm__("_ZN8Savedata10BoxPokemon22PutPokemonEmptyTrayAllEPKN3pml8pokepara9CoreParamEjPN4gfl24heap11CtrHeapBaseEPt");
extern "C" uint32_t Auto_00437770(void* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3, float arg4) {
void* mem = Alloc(0x10u, arg3, 1);
void* obj = mem ? Construct(mem, arg3) : 0;
uint8_t trayCount = GetTrayCount(arg0);
int32_t result = -1;
uint32_t attempts = 0;
if (trayCount > 0) {
    uint32_t idx = arg2;
    while (attempts < trayCount) {
        if (idx >= trayCount) idx = 0;
        if (PutPokemon(arg0, arg1, idx, obj, arg4)) {
            result = static_cast<int32_t>(idx);
            break;
        }
        ++attempts;
        ++idx;
    }
}
if (result < 0 && trayCount < 32) {
    uint32_t idx = trayCount;
    while (idx < 32) {
        if (PutPokemon(arg0, arg1, idx, obj, arg4)) {
            result = static_cast<int32_t>(idx);
            break;
        }
        ++idx;
    }
}
if (obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vtable[2])(obj);
}
return static_cast<uint32_t>(result);
}
