// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048d374(void* arg0);
void FUN_00310e58(void* arg0, int32_t arg1, int32_t arg2);
void* FUN_0048cee0(void* arg0, uint32_t arg1);
void* FUN_0049255c(void* arg0);
void* FUN_00492dc0(void* arg0);
void FUN_004920c4(void* arg0, void* arg1);
void FUN_003c1ad0(void* arg0, int32_t arg1, void* arg2);
void FUN_003c1464(void* arg0, int32_t arg1, void* arg2, int32_t arg3);
uint32_t FUN_0030f8fc(void* arg0, int32_t arg1);
void FUN_003c231c(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_0030f5a4(void* arg0, uint32_t arg1);
void FUN_002d97e8(void* arg0, void* arg1, int32_t arg2);
void FUN_002d9440(void* arg0, int32_t arg1, int32_t arg2);
void FUN_002d8a84(void* arg0, int32_t arg1);
extern "C" void Auto_002dff9c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) __asm__("Auto_002dff9c");
extern "C" void Auto_002dff9c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) {
uint8_t* self = (uint8_t*)arg0;
void* obj8 = *(void**)(self + 8);
void* fp = FUN_0048d374(obj8);
FUN_00310e58(fp, 1, 0);
if (arg1 != 0) {
    void* inner = *(void**)((uint8_t*)obj8 + 0x0C);
    void* sb = FUN_0048cee0(inner, arg3);
    void* sl = FUN_0049255c(sb);
    void* r7v = FUN_00492dc0(sb);
    FUN_004920c4(sb, sl);
    FUN_003c1ad0(fp, 0, sb);
    if ((arg1 == 2) && (r7v != 0)) {
        FUN_003c1464(fp, 1, r7v, 1);
    }
}
uint32_t v = FUN_0030f8fc(fp, 1);
FUN_003c231c(fp, v, arg2);
FUN_0030f5a4(fp, v);
FUN_002d97e8(*(void**)(self + 8), *(void**)(self + 0x50), 1);
FUN_002d97e8(*(void**)(self + 8), *(void**)(self + 0x48), 0);
if (*(self + 0x24) == 0) {
    FUN_002d9440(*(void**)(self + 8), 0xED, 0xEC);
    FUN_002d97e8(*(void**)(self + 8), *(void**)(self + 0x3C), 1);
    FUN_002d8a84(*(void**)(self + 0x14), 0);
    *(self + 0x2D) = 1;
    *(self + 0x24) = 6;
}
*(self + 0x3A) = arg4;
}
