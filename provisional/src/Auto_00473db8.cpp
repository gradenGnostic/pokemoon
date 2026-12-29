// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004aaedc(void* arg0, uint32_t arg1);
int32_t FUN_00465dd0(const void* arg0);
void* FUN_004724b4(void* arg0, uint32_t arg1, const void* arg2);
void FUN_00468f0c(void* arg0, uint32_t arg1);
void FUN_004690d8(void* arg0, uint32_t arg1);
void FUN_00466600(void* arg0);
void FUN_00466ff0(void* arg0);
uint32_t FUN_00107374(uint32_t arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_004692c8(void* arg0);
void FUN_00473858(void* arg0, uint32_t arg1, void* arg2);
extern "C" void* Auto_00473db8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00473db8");
extern "C" void* Auto_00473db8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t l_tmp16[4];
uint32_t l_tmpCopy[4];
FUN_004aaedc(l_tmp16, arg2);
l_tmpCopy[0] = l_tmp16[0];
l_tmpCopy[1] = l_tmp16[1];
l_tmpCopy[2] = l_tmp16[2];
l_tmpCopy[3] = l_tmp16[3];
if (FUN_00465dd0(l_tmpCopy) == 0) {
    return (void*)0;
}
FUN_004aaedc(l_tmp16, arg2);
l_tmpCopy[0] = l_tmp16[0];
l_tmpCopy[1] = l_tmp16[1];
l_tmpCopy[2] = l_tmp16[2];
l_tmpCopy[3] = l_tmp16[3];
void* l_obj = FUN_004724b4(arg0, arg1, l_tmpCopy);
if (l_obj != 0) {
    FUN_00468f0c(l_obj, arg2);
    FUN_004690d8(l_obj, 0);
    FUN_00466600(l_obj);
    FUN_00466ff0(l_obj);
    return l_obj;
}
{
    uint32_t l_allocCtx = FUN_00107374(0x2Au);
    void* l_mem = FUN_00105500(0x248u, l_allocCtx);
    if (l_mem == 0) {
        l_obj = (void*)0;
    } else {
        l_obj = FUN_004692c8(l_mem);
    }
}
if (l_obj == 0) {
    return l_obj;
}
FUN_00468f0c(l_obj, arg2);
FUN_004690d8(l_obj, 0);
*((uint8_t*)l_obj + 0x239) = (uint8_t)arg1;
FUN_00466600(l_obj);
FUN_00466ff0(l_obj);
FUN_00473858(arg0, arg1, l_obj);
return l_obj;
}
