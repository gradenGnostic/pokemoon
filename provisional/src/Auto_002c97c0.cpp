// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_FUN_002c97c0_mode;
int32_t FUN_00499a50(void* obj, int32_t id);
void FUN_00352ddc(void* obj, int32_t id);
void FUN_003537cc(void* obj, int32_t id, int32_t flag);
float FUN_0049a054(void* obj, int32_t id);
void FUN_00352e68(void* obj, int32_t id, int32_t flag);
void FUN_00350c84(void* obj, int32_t id, float value);
void* FUN_004996f0(void* obj, int32_t id);
extern "C" void Auto_002c97c0(void* arg0) __asm__("Auto_002c97c0");
extern "C" void Auto_002c97c0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
int32_t mode = g_FUN_002c97c0_mode;
if (mode != 8) {
    if (FUN_00499a50(*(void**)(self + 0x20), 8) != 0) {
        FUN_00352ddc(*(void**)(self + 0x20), 8);
    }
}
if (mode != 9) {
    if (FUN_00499a50(*(void**)(self + 0x20), 9) != 0) {
        FUN_00352ddc(*(void**)(self + 0x20), 9);
    }
}
int32_t id = mode;
if (*(int32_t*)(self + 0x1ac) == 1) {
    id = 7;
}
if (FUN_00499a50(*(void**)(self + 0x20), id) == 0) {
    FUN_003537cc(*(void**)(self + 0x20), id, 1);
}
{
    float v = FUN_0049a054(*(void**)(self + 0x20), id);
    if (FUN_00499a50(*(void**)(self + 0x20), id) == 0) {
        FUN_003537cc(*(void**)(self + 0x20), id, 1);
    }
    FUN_00352e68(*(void**)(self + 0x20), id, 1);
    FUN_00350c84(*(void**)(self + 0x20), id, v);
}
{
    uint8_t* p = (uint8_t*)FUN_004996f0(*(void**)(self + 0x20), 0x3f);
    p[0x44] = (uint8_t)(p[0x44] & 0xfe);
}
}
