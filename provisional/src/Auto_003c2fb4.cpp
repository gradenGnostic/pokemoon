// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003577c8(void);
extern void* FUN_00356f38(void*, uint32_t);
extern void* FUN_00356f2c(void*, uint32_t);
extern void FUN_003100f8(void*, void*);
extern void* FUN_0048ee3c(void*, uint32_t);
extern void* FUN_00499634(void*, uint32_t);
extern void FUN_002f9918(void*, void*, void*, void*, uint32_t, uint32_t);
extern float g_003C3084;
extern float g_003C3088;
extern float g_003C308C;
extern float g_003C3090;
extern float g_003C3094;
extern float g_003C3098;
extern "C" void Auto_003c2fb4(void* arg0) __asm__("Auto_003c2fb4");
extern "C" void Auto_003c2fb4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t flag = (*(uint8_t*)(self + 0x69) != 0) ? 1u : 0u;
void* tmp;
void* r;
uint8_t local18[20];
float v[4];
tmp = FUN_003577c8();
tmp = FUN_00356f38(tmp, flag);
tmp = FUN_003577c8();
tmp = FUN_00356f2c(tmp, flag);
*(uint32_t*)(local18 + 0) = 0;
*(uint16_t*)(local18 + 4) = 0;
*(uint16_t*)(local18 + 6) = 0;
*(uint16_t*)(local18 + 12) = 0;
*(uint16_t*)(local18 + 14) = 0;
*(uint32_t*)(local18 + 16) = 0;
FUN_003100f8((void*)local18, tmp);
r = FUN_0048ee3c(*(void**)(self + 0x10), 0);
r = FUN_00499634(r, 0x49);
v[0] = g_003C3084;
v[1] = g_003C3084;
v[2] = g_003C3084;
v[3] = g_003C3084;
v[0] = (*(uint8_t*)(self + 0x69) != 0) ? g_003C3098 : g_003C3094;
v[1] = g_003C3088;
v[2] = g_003C308C;
v[3] = g_003C3090;
FUN_002f9918((void*)local18, r, (void*)&v[0], (void*)&v[2], 0u, 0u);
return;
}
