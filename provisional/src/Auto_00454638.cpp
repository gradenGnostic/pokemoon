// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void*, void*, uint32_t);
void* FUN_00310cec(void*, uint32_t);
void* FUN_0048ee3c(void*);
void* FUN_004995f4(void*, uint32_t);
void* FUN_00499f48(void*, void*, uint32_t, void*);
void FUN_002e6c68(void*, void*, void*, void*, uint32_t);
void FUN_002ec3c8(void*, uint32_t, uint32_t);
extern "C" void* Auto_00454638(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00454638");
extern "C" void* Auto_00454638(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[0xd8];
void* fill_src = *reinterpret_cast<void**>(0x0045480c);
FUN_00108b84(buf, fill_src, 0xd8);
void* local_4 = (void*)0;
void* r5 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x60);
void* tmp = FUN_00310cec(r5, 0);
local_4 = *reinterpret_cast<void**>(tmp);
r5 = FUN_0048ee3c(r5);
const uint32_t ids[6] = {0xbb, 0xbd, 0xc0, 0xce, 0xcd, 0xff};
const uint32_t counts[6] = {1, 0x15, 0x15, 0x26, 0x26, 0xd};
for (uint32_t i = 0; i < 6; ++i) {
    void* label = FUN_004995f4(r5, ids[i]);
    *reinterpret_cast<void**>(buf + 4 + i * 0x24) = label;
    void* res = FUN_00499f48(r5, label, counts[i], &local_4);
    *reinterpret_cast<void**>(buf + 8 + i * 0x24) = res;
}
void* f = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0xa0);
void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(f) + 0x8);
FUN_002e6c68(arg0, r1, r5, buf, 6);
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x10);
uint32_t c0 = *reinterpret_cast<uint32_t*>(0x00454810);
uint32_t c1 = *reinterpret_cast<uint32_t*>(0x00454814);
FUN_002ec3c8(obj, 0, c0);
FUN_002ec3c8(obj, 1, c1);
FUN_002ec3c8(obj, 2, c1);
FUN_002ec3c8(obj, 3, c1 - 1);
FUN_002ec3c8(obj, 4, c1 - 1);
FUN_002ec3c8(obj, 5, c1);
return reinterpret_cast<void*>(&local_4);
}
