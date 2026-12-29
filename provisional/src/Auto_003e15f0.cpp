// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003e0490(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* g_data_003e1690;
void* FUN_00357668(void);
void* FUN_00357dbc(void* arg0, uint32_t arg1);
void FUN_00108a70(void* arg0, uint32_t arg1);
extern "C" void* Auto_003e15f0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_003e15f0");
extern "C" void* Auto_003e15f0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* obj = (uint8_t*)FUN_003e0490(arg0, arg1, arg2, arg3);
*(void**)obj = g_data_003e1690;
*(uint32_t*)(obj + 0x10) = arg3;
*(uint32_t*)(obj + 0x18) = 0;
*(uint32_t*)(obj + 0x1C) = 0;
*(uint32_t*)(obj + 0x20) = 0;
*(uint16_t*)(obj + 0x24) = 0;
*(uint8_t*)(obj + 0x26) = 0;
*(uint32_t*)(obj + 0x48) = 0;
*(uint32_t*)(obj + 0x4C) = 0;
*(uint32_t*)(obj + 0x50) = 0;
*(float*)(obj + 0x14) = arg4;
*(void**)(obj + 0x54) = FUN_00357668();
for (uint32_t i = 0; i < 4; i++) {
    void* tmp = FUN_00357dbc(arg1, 0x32000u);
    *(void**)(obj + 0x28 + (uintptr_t)i * 4u) = tmp;
    FUN_00108a70(tmp, 0x32000u);
}
*(uint32_t*)(obj + 0x38) = 0;
*(uint32_t*)(obj + 0x3C) = 0;
*(uint32_t*)(obj + 0x40) = 0;
*(uint32_t*)(obj + 0x44) = 0;
return (void*)obj;
}
