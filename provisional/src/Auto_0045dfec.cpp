// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x105500(void*, void*, uint32_t, uint32_t);
void sub_0x3d1134(void*, void*, uint32_t, uint32_t);
void sub_0x3d0c84(void*, void*, uint32_t, uint32_t);
void* sub_0x357708();
void sub_0x3d02dc(void*, void*, void*, void*, void*);
void* memset(void*, uint32_t, uint32_t);
void* memcpy(void*, void*, uint32_t);
void sub_0x3d03d8(void*, uint32_t, uint32_t, void*);
uint8_t sub_0x3d098c(void*, uint32_t);
uint32_t sub_0x4a2b04(void*);
void sub_0x3d060c(void*);
extern "C" uint32_t Auto_0045dfec(void* arg0, uint8_t* arg1, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t arg6) __asm__("_ZN9NetAppLib4Util30NetAppPokemonValidationUtility15VerifySignatureERbN6NetLib10Validation17PokemonValidation8GameModeEPhjPKN3pml8pokepara9CoreParamEj");
extern "C" uint32_t Auto_0045dfec(void* arg0, uint8_t* arg1, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t arg6) {
uint8_t* t = (uint8_t*)arg0;
uint32_t ret = 0;
uint8_t st = *(t + 0x18);
if (st == 0) {
    void* obj = *(void**)(t + 8);
    if (obj != 0) {
        void (**vt)(void*) = (void (**)(void*))(*(void***)obj);
        vt[4](obj);
        *(void**)(t + 8) = 0;
    }
    *(t + 0x120) = 0;
    void* alloc = *(void**)(t + 4);
    void* created = sub_0x105500((void*)*(uintptr_t*)0x0045E178, alloc, arg3, arg4);
    if (created != 0) {
        sub_0x3d1134(created, alloc, arg3, arg4);
    }
    *(void**)(t + 8) = created;
    sub_0x3d0c84(created, arg0, arg3, arg4);
    void* p = (uint8_t*)sub_0x357708() + 0x28;
    sub_0x3d02dc(created, alloc, alloc, p, arg2);
    if (arg6 != 0) {
        uint32_t i = 0;
        do {
            uint8_t local[0xe8];
            memset(local, 0, 0xe8);
            memcpy(local, (void*)((uint8_t*)arg5 + i * 16), 16);
            sub_0x3d03d8(*(void**)(t + 8), i, 0, local);
            ++i;
        } while (i < arg6);
    }
    *(t + 0x18) = 1;
} else if (st == 1) {
    *(t + 0x120) = sub_0x3d098c(*(void**)(t + 8), arg6);
    *(t + 0x18) = 2;
} else if (st == 2) {
    void* obj = *(void**)(t + 8);
    uint32_t finished = 0;
    if (obj != 0) {
        uint32_t chk = sub_0x4a2b04(obj);
        obj = *(void**)(t + 8);
        if (chk != 0) {
            sub_0x3d060c(obj);
        } else {
            if (obj != 0) {
                void (**vt)(void*) = (void (**)(void*))(*(void***)obj);
                vt[4](obj);
                *(void**)(t + 8) = 0;
            }
            finished = 1;
        }
    } else {
        finished = 1;
    }
    if (finished != 0) {
        *(uint8_t*)arg1 = *(t + 0x120);
        *(t + 0x18) = 0;
        ret = 1;
    }
}
return ret;
}
