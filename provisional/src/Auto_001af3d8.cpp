// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002343fc(void*, const void*, uint32_t);
extern "C" uint32_t FUN_0018f6e8(void*, void*);
extern "C" uint32_t FUN_00179274(void*, uint32_t);
extern "C" uint32_t Auto_001af3d8(void* arg0, void* arg1) __asm__("Auto_001af3d8");
extern "C" uint32_t Auto_001af3d8(void* arg0, void* arg1) {
int8_t r7 = *(int8_t*)((char*)arg0 + 0x3b);
void* r4 = arg1;
uint32_t r6 = 0;
if (r7 == 0) {
    uint8_t sp4 = 0;
    uint8_t v = *(uint8_t*)((char*)r4 + 4);
    uint8_t sp0 = v;
    void* ptr = (v <= 0U) ? (void*)&sp0 : (void*)&sp4;
    FUN_002343fc(arg0, ptr, 1);
    void* stream = *(void**)((char*)arg0 + 8);
    r6 = *(uint32_t*)((char*)stream + 0x10);
    uint32_t sp8 = 0;
    FUN_002343fc(arg0, &sp8, 4);
}
FUN_002343fc(arg0, (char*)r4 + 8, 4);
FUN_002343fc(arg0, (char*)r4 + 0xc, 4);
FUN_002343fc(arg0, (char*)r4 + 0x10, 4);
FUN_002343fc(arg0, (char*)r4 + 0x14, 2);
FUN_002343fc(arg0, (char*)r4 + 0x16, 2);
FUN_002343fc(arg0, (char*)r4 + 0x18, 4);
FUN_002343fc(arg0, (char*)r4 + 0x1c, 4);
FUN_002343fc(arg0, (char*)r4 + 0x20, 4);
FUN_002343fc(arg0, (char*)r4 + 0x24, 4);
uint32_t ret = FUN_0018f6e8(arg0, (char*)r4 + 0x28);
if (r7 != 0) {
    return ret;
}
void* stream2 = *(void**)((char*)arg0 + 8);
uint32_t r4pos = *(uint32_t*)((char*)stream2 + 0x10);
FUN_00179274(arg0, r6);
uint32_t sizeLocal = r4pos - r6 - 4;
FUN_002343fc(arg0, &sizeLocal, 4);
uint32_t finalRet = FUN_00179274(arg0, r4pos);
return finalRet;
}
