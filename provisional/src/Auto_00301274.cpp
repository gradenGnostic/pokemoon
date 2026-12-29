// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00301a20(uint32_t arg0);
int32_t FUN_004981e0(void);
void FUN_004981a8(uint32_t arg0, uint16_t* arg1, uint16_t* arg2);
void FUN_0048e674(float* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00301274(uint32_t arg0) __asm__("Auto_00301274");
extern "C" uint32_t Auto_00301274(uint32_t arg0) {
uint32_t ctx;
uint16_t px;
uint16_t py;
float kScale;
float kCenterX;
float kCenterY;
float touchX;
float touchY;
float halfWBase;
float halfHBase;
float halfW;
float halfH;
uint32_t count;
uint32_t i;
ctx = FUN_00301a20(arg0);
if (ctx == 0u) {
    return 0xFFFFFFFFu;
}
if (FUN_004981e0() == 0) {
    return 0xFFFFFFFFu;
}
px = 0u;
py = 0u;
FUN_004981a8(ctx, &px, &py);
__builtin_memcpy(&kScale, (const void*)(uintptr_t)0x003013E8u, sizeof(float));
__builtin_memcpy(&kCenterX, (const void*)(uintptr_t)0x003013ECu, sizeof(float));
__builtin_memcpy(&kCenterY, (const void*)(uintptr_t)0x003013F0u, sizeof(float));
touchX = (float)(uint32_t)px - kCenterX;
touchY = kCenterY - (float)(uint32_t)py;
__builtin_memcpy(&halfWBase, (const void*)(uintptr_t)(arg0 + 0x24u), sizeof(float));
__builtin_memcpy(&halfHBase, (const void*)(uintptr_t)(arg0 + 0x28u), sizeof(float));
halfW = halfWBase * kScale;
halfH = halfHBase * kScale;
__builtin_memcpy(&count, (const void*)(uintptr_t)(arg0 + 0x0Cu), sizeof(uint32_t));
if (count == 0u) {
    return 0xFFFFFFFFu;
}
i = 0u;
while (i < count) {
    uint32_t baseAddr;
    uint32_t entryAddr;
    uint32_t objAddr;
    uint8_t flag;
    __builtin_memcpy(&baseAddr, (const void*)(uintptr_t)(arg0 + 0x08u), sizeof(uint32_t));
    entryAddr = baseAddr + i * 32u;
    __builtin_memcpy(&objAddr, (const void*)(uintptr_t)entryAddr, sizeof(uint32_t));
    __builtin_memcpy(&flag, (const void*)(uintptr_t)(objAddr + 0x44u), sizeof(uint8_t));
    if ((flag & 1u) != 0u) {
        uint32_t field8;
        float pt[2];
        __builtin_memcpy(&field8, (const void*)(uintptr_t)(entryAddr + 8u), sizeof(uint32_t));
        FUN_0048e674(pt, arg0, field8);
        {
            float x = pt[0];
            float y = pt[1];
            float b58;
            float b5c;
            float b64;
            float b60;
            __builtin_memcpy(&b58, (const void*)(uintptr_t)(arg0 + 0x58u), sizeof(float));
            __builtin_memcpy(&b5c, (const void*)(uintptr_t)(arg0 + 0x5Cu), sizeof(float));
            __builtin_memcpy(&b64, (const void*)(uintptr_t)(arg0 + 0x64u), sizeof(float));
            __builtin_memcpy(&b60, (const void*)(uintptr_t)(arg0 + 0x60u), sizeof(float));
            if (!(b58 > x) && !(b5c <= x) && !(b64 >= y) && !(b60 < y)) {
                if (!((x - halfW) > touchX) && !((x + halfW) <= touchX) && !((y - halfH) > touchY) && !((y + halfH) <= touchY)) {
                    return i;
                }
            }
        }
    }
    __builtin_memcpy(&count, (const void*)(uintptr_t)(arg0 + 0x0Cu), sizeof(uint32_t));
    i = i + 1u;
}
return 0xFFFFFFFFu;
}
