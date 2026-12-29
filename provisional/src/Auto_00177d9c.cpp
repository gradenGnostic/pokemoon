// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00281244(void*, uint16_t*, int32_t, int32_t*, void*, void*);
int16_t FUN_00178774(int16_t, int16_t, int16_t, int16_t);
int32_t FUN_001782f4(void*, uint16_t*);
extern "C" bool Auto_00177d9c(void* arg0, uint16_t* arg1) __asm__("Auto_00177d9c");
extern "C" bool Auto_00177d9c(void* arg0, uint16_t* arg1) {
uint32_t v0[2];
uint32_t v1;
int32_t local = 0;
v0[0] = ~0U; v0[1] = ~0U; v1 = ~0U;
void* obj = *(void**)arg0;
void* sub = *(void**)((uint8_t*)obj + 4);
FUN_00281244(sub, arg1, 1, &local, v0, &v1);
if (local <= 0) return false;
int16_t a = (int16_t)*(uint16_t*)((uint8_t*)arg0 + 6);
int16_t b = (int16_t)*(uint16_t*)((uint8_t*)arg0 + 4);
{
    int16_t c = (int16_t)*(uint16_t*)((uint8_t*)arg0 + 8);
    int16_t p = (int16_t)arg1[0];
    int16_t res = FUN_00178774(p, c, b, a);
    arg1[0] = (uint16_t)res;
    *(uint16_t*)((uint8_t*)arg0 + 8) = (uint16_t)res;
}
{
    int16_t c = (int16_t)*(uint16_t*)((uint8_t*)arg0 + 0xa);
    int16_t p = (int16_t)arg1[1];
    int16_t res = FUN_00178774(p, c, b, a);
    arg1[1] = (uint16_t)res;
    *(uint16_t*)((uint8_t*)arg0 + 0xa) = (uint16_t)res;
}
{
    int16_t c = (int16_t)*(uint16_t*)((uint8_t*)arg0 + 0xc);
    int16_t p = (int16_t)*(uint16_t*)((uint8_t*)arg1 + 4);
    int16_t res = FUN_00178774(p, c, b, a);
    *(uint16_t*)((uint8_t*)arg1 + 4) = (uint16_t)res;
    *(uint16_t*)((uint8_t*)arg0 + 0xc) = (uint16_t)res;
}
FUN_001782f4(arg0, arg1);
return true;
}
