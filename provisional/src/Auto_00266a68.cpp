// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00262d40(uint8_t*);
int32_t FUN_00263f8c(uint8_t*, uint8_t*, uint32_t, uint32_t, uint32_t);
int32_t FUN_00262ab0(uint8_t*, uint32_t, uint8_t*, uint32_t);
int32_t FUN_00266dc8(uint8_t*, uint32_t*);
uint32_t FUN_00265d50(uint32_t);
int32_t FUN_00107750(uint32_t);
int32_t FUN_001076a8(uint8_t*);
int32_t FUN_00107730(uint8_t*);
void FUN_0026411c(uint8_t*);
int32_t svc_0x24(uint32_t, uint32_t, int32_t, int32_t);
int32_t svc_0x23(uint32_t);
extern uint32_t DAT_00266c14;
extern uint32_t DAT_00266c18;
extern "C" uint32_t Auto_00266a68(uint8_t* arg0) __asm__("Auto_00266a68");
extern "C" uint32_t Auto_00266a68(uint8_t* arg0) {
uint8_t* t = arg0;
uint8_t obj[0x90];
uint8_t byteRead = 0;
uint32_t handle = 0;
FUN_00262d40(obj);
uint32_t r7 = 0x80;
int fp = 1;
uint32_t r6 = 0;
uint32_t r0 = FUN_00263f8c(t + 0x1c, obj, 1, 0, r7);
uint32_t sb = DAT_00266c14;
uint32_t sl = DAT_00266c18;
if ((int32_t)r0 < 0) return r0;
while (1) {
    r0 = FUN_00263f8c(t + 0x1c, obj, 0, 0, r7);
    if ((int32_t)r0 < 0) return r0;
    FUN_00262ab0(obj, 0x1d, &byteRead, 1);
    uint8_t v = byteRead;
    if (v == 6 || v == 7) return 0;
    if (v == 5 || v == 0) return FUN_00265d50(0x2a);
    handle = 0;
    int32_t st = FUN_00266dc8(t, &handle);
    if (st >= 0) {
        int32_t svcRes = svc_0x24(handle, 0, -1, -1);
        if (svcRes < 0) FUN_00107750((uint32_t)svcRes);
    } else {
        uint32_t h = handle;
        uint32_t r5 = (uint32_t)st;
        if (h != 0) { svc_0x23(h); handle = 0; }
        if ((int32_t)r5 < 0) return r5;
        if (fp == 0) return r5;
        r0 = r5;
        if ((int32_t)r0 >= 0) continue;
        return r0;
    }
    uint32_t r5 = 0;
    uint8_t* mutex = t + 8;
    FUN_001076a8(mutex);
    void* pending = *(void**)(t + 0x14);
    if (pending == 0) {
        r5 = sb;
    } else {
        void* sp_ptr = &handle;
        if (pending == sp_ptr) {
            uint8_t b4 = t[4];
            *(void**)(t + 0x14) = 0;
            if (b4 != 0) {
                FUN_0026411c(t + 0x1c);
                r5 = sl;
            }
        } else {
            r5 = sb;
        }
    }
    FUN_00107730(mutex);
    if (handle != 0) { svc_0x23(handle); handle = 0; }
    if ((int32_t)r5 < 0) return r5;
    if (fp == 0) return r5;
    r0 = r5;
    if ((int32_t)r0 < 0) return r0;
}
}
