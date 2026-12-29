// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001f7ed4(void* arg0);
void FUN_002343fc(void* arg0, void* arg1, uint32_t arg2);
void FUN_0017944c(void* arg0, void* arg1);
void FUN_00179274(void* arg0, uint32_t arg1);
extern "C" void Auto_0022e874(void* arg0, void* arg1) __asm__("Auto_0022e874");
extern "C" void Auto_0022e874(void* arg0, void* arg1) {
FUN_001f7ed4(arg0); int8_t flag = *(int8_t*)((uint8_t*)arg0 + 0x3B); uint32_t saved = 0; if (flag == 0) { uint8_t val = *(uint8_t*)((uint8_t*)arg1 + 0x2C); uint8_t zero = 0; uint8_t* p = &val; if (val != 0) p = &zero; uint8_t tmp4 = 0; if (val != 0) p = &tmp4; val = *(uint8_t*)((uint8_t*)arg1 + 0x2C); (void)val; FUN_002343fc(arg0, p, 1); uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8); saved = *(uint32_t*)(obj + 0x10); uint32_t z = 0; FUN_002343fc(arg0, &z, 4); } FUN_0017944c(arg0, (uint8_t*)arg1 + 0x2D); if (flag == 0) { uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8); uint32_t cur = *(uint32_t*)(obj + 0x10); FUN_00179274(arg0, saved); uint32_t len = cur - saved - 4; FUN_002343fc(arg0, &len, 4); FUN_00179274(arg0, cur); }
}
