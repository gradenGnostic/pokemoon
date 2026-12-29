// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242dac(void *arg0, int32_t arg1, uint16_t arg2);
int32_t FUN_0017c144(void *arg0);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_0019fb34(void *arg0, int32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uint8_t *DAT_00227148;
extern uint32_t DAT_00227144;
extern "C" uint32_t Auto_00226fdc(uint8_t* arg0, uint8_t* arg1, const void* arg2, int32_t arg3) __asm__("Auto_00226fdc");
extern "C" uint32_t Auto_00226fdc(uint8_t* arg0, uint8_t* arg1, const void* arg2, int32_t arg3) {
uint8_t local_44[0x44];
uint8_t *p;
uint8_t *obj;
uint8_t *vt;
void (*vfn)(void *);
uint32_t tmp32;
uint32_t flags;
uint16_t h16;
uint32_t result;

FUN_002389c4(local_44);
p = (uint8_t *)FUN_00232050();
if (p != 0) {
    __builtin_memcpy(&tmp32, p + 0xC, sizeof(tmp32));
    p = (uint8_t *)(uintptr_t)tmp32;
}
obj = p + 0x50;
__builtin_memcpy(&vt, obj, sizeof(vt));
__builtin_memcpy(&vfn, vt + 8, sizeof(vfn));
vfn(obj);
__builtin_memcpy(&h16, arg0 + 0x20, sizeof(h16));
FUN_00242dac(local_44, 1, h16);
if (FUN_0017c144(arg1) == 0) {
    __builtin_memcpy(&vt, obj, sizeof(vt));
    __builtin_memcpy(&vfn, vt + 0xC, sizeof(vfn));
    vfn(obj);
    FUN_00238b34(local_44);
    return 0;
}
__builtin_memcpy(&tmp32, arg1 + 0x44, sizeof(tmp32));
FUN_002343fc(local_44, &tmp32, 4);
tmp32 = 8;
FUN_002343fc(local_44, &tmp32, 4);
FUN_002343fc(local_44, arg2, 4);
FUN_0019fb34(local_44, arg3);
__builtin_memcpy(DAT_00227148 + 0x1C, &DAT_00227144, sizeof(DAT_00227144));
__builtin_memcpy(&flags, arg0 + 0x2C, sizeof(flags));
if ((arg0[0x34] != 0) && ((flags & 0x10U) != 0)) {
    __builtin_memcpy(&vt, obj, sizeof(vt));
    __builtin_memcpy(&vfn, vt + 0xC, sizeof(vfn));
    vfn(obj);
    result = FUN_001a0ecc(arg0, arg1, local_44);
    FUN_00238b34(local_44);
    return result;
}
result = FUN_001a0ecc(arg0, arg1, local_44);
__builtin_memcpy(&vt, obj, sizeof(vt));
__builtin_memcpy(&vfn, vt + 0xC, sizeof(vfn));
vfn(obj);
FUN_00238b34(local_44);
return result;
}
