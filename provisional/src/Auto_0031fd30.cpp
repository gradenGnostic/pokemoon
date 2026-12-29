// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_003f1550(uint32_t arg);
extern "C" int32_t FUN_0010f1b4(void* arg0, void* arg1);
extern "C" void* FUN_003ef974(void);
extern "C" uint32_t FUN_003ed8d8(void);
extern "C" void* FUN_003f10e4(void);
extern "C" int32_t FUN_0010f1bc(void* arg0, void* arg1);
extern "C" int32_t FUN_003f0410(void* arg0);
extern "C" void* FUN_003f1458(void);
extern "C" int32_t FUN_0010f1c4(void* arg0, void* arg1);
extern "C" int32_t FUN_003f201c(void* arg0);
extern uint32_t g_FUN_0031fd30_table[];
extern "C" int32_t Auto_0031fd30(void* arg0) __asm__("Auto_0031fd30");
extern "C" int32_t Auto_0031fd30(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t sw = *(uint32_t*)(base + 0x3c);
switch (sw) {
case 0:
    return FUN_0010f1b4(FUN_003f1550(sw), (void*)(base + 0x1e));
case 1: {
    uint8_t* obj = (uint8_t*)FUN_003ef974();
    *(uint32_t*)(base + 0x18) = 0;
    *(uint32_t*)(obj + 0x5c) = (uint32_t)(uintptr_t)(base + 0x18);
    uint32_t found = 0;
    uint32_t i = 0;
    while (i < 9) {
        if (FUN_003ed8d8() == g_FUN_0031fd30_table[i * 2]) {
            found = g_FUN_0031fd30_table[i * 2 + 1];
            break;
        }
        i++;
    }
    *(uint32_t*)(obj + 0x38) = found;
    return (int32_t)found;
}
case 2:
    return FUN_0010f1bc(FUN_003f10e4(), (void*)(base + 0x1c));
case 3: {
    uint32_t tmp = 0x37;
    return FUN_003f0410((void*)&tmp);
}
case 4:
    return FUN_0010f1c4(FUN_003f1458(), (void*)(base + 0x28));
case 5: {
    uint32_t tmp[2];
    tmp[0] = 0x38;
    tmp[1] = *(uint32_t*)(base + 0x34);
    return FUN_003f201c((void*)tmp);
}
case 6: {
    uint32_t tmp = 5;
    return FUN_003f0410((void*)&tmp);
}
default:
    return (int32_t)sw;
}
}
