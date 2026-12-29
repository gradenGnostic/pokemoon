// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x108b84(void*,void*,uint32_t);
void FUN_0x557338(void*,void*,uint32_t,int32_t);
extern "C" float Auto_00589478(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00589478");
extern "C" float Auto_00589478(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
float v[4] = {0.0f, 0.0f, 0.0f, 0.0f};
uint8_t buf[0x48];
uint32_t r4 = arg1;
if (r4 != 0) {
    FUN_0x108b84(buf, arg0, 0x48);
    FUN_0x557338(buf, reinterpret_cast<uint8_t*>(v), r4, arg2);
}
return v[2] - v[0];
}
