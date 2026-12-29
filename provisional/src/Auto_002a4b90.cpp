// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00485480(void* arg0);
void FUN_002a2b54(void* arg0, uint32_t arg1);
void FUN_002c4f68(void* arg0);
extern const float DAT_002a4d08;
extern "C" int32_t Auto_002a4b90(void* arg0, int32_t arg1, void* arg2, int32_t arg3, const void* arg4, const void* arg5) __asm__("Auto_002a4b90");
extern "C" int32_t Auto_002a4b90(void* arg0, int32_t arg1, void* arg2, int32_t arg3, const void* arg4, const void* arg5) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* pane = (uint8_t*)arg2;
const float* p5 = (const float*)arg4;
const float* p6 = (const float*)arg5;

FUN_00485480((void*)pane);

uint8_t flag = pane[0xCE];
if ((flag & 1u) != 0u) {
    FUN_002a2b54((void*)self, 0xD00u);
} else {
    FUN_002a2b54((void*)self, 0u);
}

float out0;
float out1;
float out2;
float out3;

if ((flag & 8u) != 0u) {
    int16_t a4 = *(const int16_t*)(pane + 0xA4);
    int16_t a6 = *(const int16_t*)(pane + 0xA6);
    int16_t a8 = *(const int16_t*)(pane + 0xA8);
    int16_t aa = *(const int16_t*)(pane + 0xAA);
    const float scale = DAT_002a4d08;

    float f_a4 = (float)a4 * scale;
    float f_a6 = (float)a6 * scale;
    float f_a8 = (float)a8 * scale;
    float f_aa = (float)aa * scale;

    float p6_0 = p6[0];
    float p6_1 = p6[1];
    float p6_2 = p6[2];
    float p6_3 = p6[3];
    float pane_3c = *(const float*)(pane + 0x3C);
    float pane_40 = *(const float*)(pane + 0x40);

    out0 = p5[0] + p6_0 - f_a4;
    out1 = p5[1] - p6_2 + f_a8;
    out2 = (pane_3c - p6_0) + f_a4 - p6_1 + f_a6;
    out3 = (pane_40 - p6_2) + f_a8 - p6_3 + f_aa;
} else {
    float p6_0 = p6[0];
    float p6_1 = p6[1];
    float p6_2 = p6[2];
    float p6_3 = p6[3];
    float pane_3c = *(const float*)(pane + 0x3C);
    float pane_40 = *(const float*)(pane + 0x40);

    out0 = p5[0] + p6_0;
    out1 = p5[1] - p6_2;
    out2 = pane_3c - p6_0 - p6_1;
    out3 = pane_40 - p6_2 - p6_3;
}

uint8_t index = self[0x33];
uint32_t idx32 = (uint32_t)index;
float idxf = (float)((uint32_t)index + 0x20u);
*(float*)(self + 0x600) = idxf;

uint8_t* slot = self + 0x3F8 + (idx32 * 16u);
*(float*)(slot + 0) = out2;
*(float*)(slot + 4) = out3;
*(float*)(slot + 8) = out0;
*(float*)(slot + 12) = out1;

self[0x33] = (uint8_t)(index + 1u);
FUN_002c4f68((void*)self);
return arg1;
}
