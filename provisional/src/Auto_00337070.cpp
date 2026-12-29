// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_lit_00337138;
extern void* g_lit_0033713C;
extern void* g_lit_00337184;
extern float g_lit_00337140;
extern void* sub_00100050(void* arg0, void* arg1, int32_t arg2, int32_t arg3);
extern "C" void* Auto_00337070(void* arg0) __asm__("_ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev");
extern "C" void* Auto_00337070(void* arg0) {
*(void**)arg0 = g_lit_00337138;
uint8_t* p = (uint8_t*)arg0 + 4;
p = (uint8_t*)sub_00100050(p, g_lit_0033713C, 0x10, 4);
float z = g_lit_00337140;
*(float*)(p + 0x00) = z; *(float*)(p + 0x04) = z; *(float*)(p + 0x08) = z; *(float*)(p + 0x0C) = z;
*(float*)(p + 0x10) = z; *(float*)(p + 0x14) = z; *(float*)(p + 0x18) = z; *(float*)(p + 0x1C) = z;
*(float*)(p + 0x20) = z; *(float*)(p + 0x24) = z; *(float*)(p + 0x28) = z; *(float*)(p + 0x2C) = z;
*(float*)(p + 0x30) = z; *(float*)(p + 0x34) = z; *(float*)(p + 0x38) = z; *(float*)(p + 0x3C) = z;
p = (uint8_t*)sub_00100050(p + 0x40, g_lit_00337184, 0x10, 3);
*(float*)(p + 0x00) = z; *(float*)(p + 0x04) = z; *(float*)(p + 0x08) = z; *(float*)(p + 0x0C) = z;
*(float*)(p + 0x10) = z; *(float*)(p + 0x14) = z; *(float*)(p + 0x18) = z; *(float*)(p + 0x1C) = z;
*(float*)(p + 0x20) = z; *(float*)(p + 0x24) = z; *(float*)(p + 0x28) = z; *(float*)(p + 0x2C) = z;
*(uint32_t*)(p + 0x30) = 0;
*(uint32_t*)(p + 0x34) = 0;
*(uint16_t*)(p + 0x38) = 0;
*(uint16_t*)(p + 0x3A) = 0;
return (void*)((uint8_t*)p - 0x44);
}
