// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float CONST_002772E8;
extern const uint8_t TABLE_002772E8[];
extern "C" float Auto_002772e8(uint32_t arg0) __asm__("Auto_002772e8");
extern "C" float Auto_002772e8(uint32_t arg0) {
uint32_t low=arg0&0xffu; uint32_t high=arg0>>8; const uint8_t* entry=TABLE_002772E8+high*16; float scaled=(float)low*CONST_002772E8; return *(const float*)entry + *(const float*)(entry+8)*scaled;
}
