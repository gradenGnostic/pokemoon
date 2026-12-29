// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t,int32_t);
void FUN_00108208();
extern "C" int32_t Auto_005180b4(uint32_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_005180b4");
extern "C" int32_t Auto_005180b4(uint32_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t* obj = (uint32_t*)arg0;
int32_t idx = arg1;
uint32_t* out_result = (uint32_t*)arg2;
uint32_t cb_arg = arg3;
uint32_t* inner = 0;
uint32_t fn = 0;
if (obj != 0) {
    inner = (uint32_t*)obj[0];
    if (inner != 0) {
        uint16_t h = *(uint16_t*)((uint8_t*)inner + 4);
        if (h == 0xf1e0) {
            uint32_t f24 = inner[9];
            uint32_t f28 = inner[10];
            if (f28 >= f24 && idx >= 0) {
                int16_t s10 = *(int16_t*)((uint8_t*)inner + 0xa);
                int32_t q = FUN_002ff960((int32_t)(f28 - f24), (int32_t)s10);
                if (q > idx) {
                    uint32_t base = f24 + (uint32_t)idx * (uint32_t)s10;
                    fn = *(uint32_t*)((uint8_t*)inner + base);
                    if (fn == 0) {
                        FUN_00108208();
                    } else {
                        uint32_t r3 = obj[27];
                        if (r3 != 0) {
                            uint32_t* p0 = (uint32_t*)obj[1];
                            uint32_t off18 = obj[6];
                            if (p0 == 0 || off18 < 4) {
                                FUN_00108208();
                            } else {
                                uint32_t* ip = (uint32_t*)((uint8_t*)p0 + off18);
                                uint32_t* r0p = (uint32_t*)((uint8_t*)ip - 4);
                                uint32_t diff2 = inner[4] - inner[3];
                                if (diff2 <= off18) {
                                    FUN_00108208();
                                } else {
                                    if (obj[12] & 0x800) {
                                        r0p = (uint32_t*)((uint8_t*)r0p - 4);
                                    }
                                    uint32_t val = *r0p;
                                    if (val == (uint32_t)idx) {
                                        *r0p = fn;
                                        r0p = (uint32_t*)((uint8_t*)r0p - 4);
                                        *r0p = r3;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    FUN_00108208();
                }
            } else {
                FUN_00108208();
            }
        } else {
            FUN_00108208();
        }
    } else {
        FUN_00108208();
    }
} else {
    FUN_00108208();
}
obj[21] = 0;
uint32_t result = ((uint32_t(*)(uint32_t*,uint32_t))fn)(obj, cb_arg);
*out_result = result;
return (int32_t)obj[21];
}
