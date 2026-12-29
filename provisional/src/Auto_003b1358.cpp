// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_004a0d90(uint8_t* arg0);
uint32_t f_004a0bb8(uint8_t* arg0);
uint32_t f_003b81f0(uint32_t arg0);
uint8_t* f_004a02f4(uint8_t* arg0, uint8_t* arg1);
uint32_t f_003b7180(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t f_004a0d9c(uint8_t* arg0);
void f_003b1564(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3);
void f_003b0df4(uint8_t* arg0, uint32_t arg1);
extern "C" int32_t Auto_003b1358(void* arg0, void* arg1) __asm__("Auto_003b1358");
extern "C" int32_t Auto_003b1358(void* arg0, void* arg1) {
uint32_t idx = f_004a0d90((uint8_t*)arg1);
if (f_004a0bb8((uint8_t*)arg0 + (idx * 72) + 8) != 0) {
    if (*(uint8_t*)((uint8_t*)arg0 + idx + 6) != 0) {
        return -1;
    }
}
{
    uint32_t v = f_004a0d90((uint8_t*)arg1);
    if (f_003b81f0(v) != 0) {
        return 13;
    }
}
{
    uint32_t v7 = f_004a0d90((uint8_t*)arg1);
    uint8_t* obj = f_004a02f4((uint8_t*)arg0, (uint8_t*)arg1);
    if (obj == 0) {
        return 0;
    }
    {
        uint8_t* vt = *(uint8_t**)obj;
        uint32_t r = ((uint32_t (*)(uint8_t*))(*(uint32_t*)(vt + 4)))(obj);
        uint32_t res = f_003b7180(v7, r, 1);
        if (res != 0) {
            return (int32_t)res;
        }
    }
    {
        uint32_t v8 = f_004a0d9c((uint8_t*)arg1);
        uint32_t v1 = f_004a0d90((uint8_t*)arg1);
        f_003b1564((uint8_t*)arg0, v1, v8, obj);
        f_003b0df4((uint8_t*)arg0, v7);
    }
}
return 0;
}
