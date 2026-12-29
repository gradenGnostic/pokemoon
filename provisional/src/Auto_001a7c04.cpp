// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0017a570(uint32_t);
extern "C" void* FUN_001e2488(void*, uint16_t, void*, uint32_t, void*, uint16_t, void*);
extern "C" void FUN_001e21c8(void*);
extern "C" void* FUN_00230240(void*, uint32_t, void*);
extern "C" void* FUN_00245a60(void);
extern "C" void FUN_00247bcc(void*, void*, uint32_t);
extern "C" void FUN_001e2138(void*);
extern "C" void* DAT_001a7d54;
extern "C" uint32_t Auto_001a7c04(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6) __asm__("Auto_001a7c04");
extern "C" uint32_t Auto_001a7c04(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6) {
(void)arg0;
uint8_t* p2 = (uint8_t*)arg1;
uint16_t* param3 = (uint16_t*)arg2;
uint32_t* param4 = (uint32_t*)arg3;
uint32_t* param5 = (uint32_t*)arg4;
uint32_t* param6 = (uint32_t*)arg5;
uint16_t* param7 = (uint16_t*)arg6;
uintptr_t frame[5];
frame[4] = *param6;
frame[3] = *param4;
frame[0] = (uintptr_t)&frame[4];
frame[1] = *param7;
frame[2] = (uintptr_t)arg1;
void* obj = FUN_0017a570(0x50u);
if (obj != 0) {
    obj = FUN_001e2488(obj, *param3, (void*)&frame[3], *param5, (void*)frame[0], *param7, (void*)frame[2]);
}
uint8_t* o = (uint8_t*)obj;
uint32_t saved = *(uint32_t*)(p2 + 0xc);
FUN_001e21c8(obj);
if (o[0x24] != 0) {
    void** o3c = (void**)(o + 0x3c);
    void* p = *o3c;
    if (p != 0) {
        void** vt = *(void***)p;
        ((void(*)(void*))vt[1])(p);
    }
    *o3c = 0;
    void* tmp = *(void**)(p2 + 8);
    uint32_t val = *(uint32_t*)((uint8_t*)tmp + 0x10);
    if (val >= saved) {
        *(uint32_t*)(p2 + 0xc) = saved;
    }
    void* obj2 = FUN_0017a570(0x48u);
    void* r6 = obj2;
    if (obj2 != 0) {
        void* constructed = FUN_00230240(obj2, 1u, (void*)frame);
        *(void**)constructed = DAT_001a7d54;
        *(void**)((uint8_t*)constructed + 0x3c) = obj;
        *(void**)((uint8_t*)constructed + 0x40) = arg1;
        r6 = constructed;
    }
    void* r = FUN_00245a60();
    FUN_00247bcc(r, r6, 0u);
    return 0u;
} else {
    uint32_t flags = *param5;
    if (flags & 0x4u) {
        void** o3c = (void**)(o + 0x3c);
        void* p = *o3c;
        if (p != 0) {
            void** vt = *(void***)p;
            ((void(*)(void*))vt[1])(p);
        }
        *o3c = 0;
    } else {
        FUN_001e2138(obj);
    }
    if (obj != 0) {
        void** vt = *(void***)obj;
        ((void(*)(void*))vt[1])(obj);
    }
    return 1u;
}
}
