// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*Fn_v_vp)(void*);
extern void* FUN_0017a570(uint32_t arg0);
extern void* FUN_00244280(void* arg0);
extern void  FUN_002443ac(void* arg0, void* arg1);
extern uint32_t FUN_00242cbc(uint32_t arg0);
extern void  FUN_00244020(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_001c9220(void* arg0);
extern uint32_t FUN_002348b8(void);
extern void  FUN_0023448c(void* arg0, uint32_t arg1, uint32_t arg2);
extern void  FUN_001d9550(uint32_t arg0, uint32_t arg1, void* arg2, void* arg3);
extern void  FUN_00234b88(void* arg0);
extern void  FUN_00244344(void* arg0);
extern uint32_t DAT_00211c7c;
extern "C" void Auto_00211b24(void* arg0) __asm__("Auto_00211b24");
extern "C" void Auto_00211b24(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p1a0 = *(uint8_t**)(self + 0x1a0);
uint8_t* node = *(uint8_t**)(p1a0 + 4);
void* existing = *(void**)(self + 0xbc);
if (existing != 0) {
    Fn_v_vp* vt = *(Fn_v_vp**)existing;
    vt[1](existing);
}
void* obj = FUN_0017a570(0x18u);
if (obj != 0) {
    obj = FUN_00244280(obj);
}
*(void**)(self + 0xbc) = obj;
uint8_t* node2 = *(uint8_t**)(node + 0x18);
uint8_t* r7 = *(uint8_t**)(self + 0xb8);
uint8_t* r6 = *(uint8_t**)(node2 + 8);
FUN_002443ac(obj, (void*)(r7 + 0xc));
*(uint32_t*)(self + 0xc4) = FUN_00242cbc(0xFFFFFFFFu);
uint8_t spbuf[0x40];
FUN_00244280((void*)spbuf);
uint32_t tmp38 = *(uint32_t*)(node2 + 0x1c);
FUN_00244020((void*)spbuf, (const void*)&tmp38, 4u, 1u);
uint32_t tmp3c;
if (r6 != 0) {
    tmp3c = *(uint32_t*)(r6 + 0x10);
} else {
    tmp3c = 0u;
}
FUN_00244020((void*)spbuf, (const void*)&tmp3c, 4u, 1u);
FUN_00244020((void*)spbuf, (const void*)(self + 0xc4), 4u, 1u);
uint8_t* local18 = (uint8_t*)FUN_001c9220((void*)(spbuf + 0x18));
*(uint32_t*)local18 = DAT_00211c7c;
uint32_t v = FUN_002348b8();
FUN_0023448c((void*)local18, v, 0u);
FUN_001d9550(*(uint32_t*)(node2 + 0x14), *(uint32_t*)(spbuf + 8), (void*)(spbuf + 0x18), (void*)(r7 + 0x34));
FUN_002443ac(obj, (void*)(spbuf + 0x18));
FUN_00234b88((void*)(spbuf + 0x18));
FUN_00244344((void*)spbuf);
return;
}
