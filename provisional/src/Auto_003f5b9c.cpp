// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003f5ccc;
extern uint32_t DAT_003f5cd0;
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0035f274(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4);
void FUN_00106398(void* arg0);
void* FUN_00358160(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00357dbc(void* arg0, uint32_t arg1);
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" void* Auto_003f5b9c(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_003f5b9c");
extern "C" void* Auto_003f5b9c(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, void* arg4) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = DAT_003f5ccc;
*(uint8_t*)(self + 0x04) = 0;
*(void**)(self + 0x08) = (void*)0;
{
    void* tmp = FUN_00105500(8u, arg4);
    if (tmp != (void*)0) {
        tmp = FUN_0035f274(tmp, arg0, arg4, 1u, 0x1000u);
    }
    *(void**)(self + 0x08) = tmp;
}
*(uint32_t*)(self + 0x00) = DAT_003f5cd0;
*(uint32_t*)(self + 0x0C) = arg1;
*(uint8_t*)(self + 0x10) = arg2;
*(void**)(self + 0x18) = arg4;
*(uint32_t*)(self + 0x14) = arg3;
*(uint32_t*)(self + 0x102C) = 0;
*(uint32_t*)(self + 0x1030) = 0;
*(uint32_t*)(self + 0x1034) = 0;
*(uint32_t*)(self + 0x103C) = 0xFFFFFFFFu;
*(uint32_t*)(self + 0x1038) = 0;
*(uint32_t*)(self + 0x1040) = 0;
*(uint32_t*)(self + 0x1044) = 0;
*(uint8_t*)(self + 0x1048) = 1;
FUN_00106398((void*)(self + 0x1034));
*(void**)(self + 0x20) = FUN_00358160(*(void**)(self + 0x18), 0xC8u, 8u);
*(void**)(self + 0x1C) = FUN_00358160(*(void**)(self + 0x18), 0x4000u, 4u);
*(void**)(self + 0x24) = FUN_00358160(*(void**)(self + 0x18), 0xC8u, 4u);
*(void**)(self + 0x1044) = FUN_00357dbc(*(void**)(self + 0x18), 0x14000u);
FUN_002fe954((void*)(self + 0x2A8), 0xD80u);
*(uint32_t*)(self + 0x1028) = 0;
FUN_002fe954((void*)(self + 0x28), 0x280u);
return arg0;
}
