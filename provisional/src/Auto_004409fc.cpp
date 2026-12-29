// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004aaedc(void*);
uint32_t FUN_00465d80(void*, void*);
void FUN_004aa684(void*);
extern "C" uint32_t Auto_004409fc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004409fc");
extern "C" uint32_t Auto_004409fc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* o = (uint8_t*)arg0;
uint8_t frame[0x30];
FUN_004aaedc(frame + 0x10);
uint32_t w0 = *(uint32_t*)(frame + 0x10);
uint32_t w1 = *(uint32_t*)(frame + 0x14);
uint32_t w2 = *(uint32_t*)(frame + 0x18);
uint32_t w3 = *(uint32_t*)(frame + 0x1c);
*(uint32_t*)(frame + 0x00) = w0;
*(uint32_t*)(frame + 0x04) = w1;
*(uint32_t*)(frame + 0x08) = w2;
*(uint32_t*)(frame + 0x0c) = w3;
uint32_t count = *(uint32_t*)(o + 0x6408);
for (uint32_t i = 0; i < count; ) {
    uint8_t* base = (uint8_t*)arg0 + (i << 9) + 0x10;
    uint32_t field = *(uint32_t*)(base + 0x1c);
    float f0 = *(float*)(base + 0x20);
    float f1 = *(float*)(base + 0x24);
    uint8_t rec[16];
    *(uint32_t*)(rec + 0) = field;
    *(uint32_t*)(rec + 4) = i;
    *(float*)(rec + 8) = f0;
    *(float*)(rec + 12) = f1;
    if (FUN_00465d80(rec, frame)) {
        if ((uintptr_t)arg0 + (i << 9) + 8 != 0) {
            FUN_004aa684(arg1);
            return 1;
        }
        return 0;
    }
    ++i;
    count = *(uint32_t*)(o + 0x6408);
}
return 0;
}
