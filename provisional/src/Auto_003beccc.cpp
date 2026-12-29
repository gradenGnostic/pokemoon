// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001049c8(void* arg0, uint32_t arg1);
uint32_t FUN_001049f8(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_0049a964(void* arg0, uint32_t* arg1, uint32_t* arg2);
void FUN_00355084(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00355264(void* arg0);
extern "C" uint32_t Auto_003beccc(void* arg0, uint32_t arg1) __asm__("Auto_003beccc");
extern "C" uint32_t Auto_003beccc(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 0xe8);
if (obj != 0) {
    if (*(uint8_t*)(self + 0xec) != 0) {
        void* vtable = *(void**)obj;
        typedef uint32_t (*Fn)(void*, uint32_t);
        Fn fn = *(Fn*)vtable;
        uint32_t res = fn(obj, (uint32_t)*(uint16_t*)(self + 0xee));
        if (res == 0) {
            *(uint8_t*)(self + 0xec) = 0;
        } else {
            return 1;
        }
    }
}
{
    int32_t count = *(int32_t*)(self + 0xe4);
    if (count != 0) {
        uint16_t flag = *(uint16_t*)(self + 0xf0);
        count = count - 1;
        *(int32_t*)(self + 0xe4) = count;
        if (flag == 0) {
            if (count > 0) {
                *(int32_t*)(self + 0xe4) = count - 1;
            }
        }
        return 1;
    }
}
{
    void* r = FUN_001049c8(*(void**)(self + 0x98), 0);
    if (*(uint8_t*)(self + 0xd9) == 0) {
        if (FUN_001049f8(r, 0x30, 0) != 0) {
            if (*(uint8_t*)(self + 0xdb) != 0) {
                if (*(uint8_t*)(self + 0xdd) != 0) {
                    if (*(int32_t*)(self + 0xe4) == 0) {
                        if (*(uint8_t*)(self + 0xec) == 0) {
                            uint32_t a;
                            uint32_t b;
                            FUN_0049a964(arg0, &a, &b);
                            if (a != 0) {
                                a = a - 1;
                            } else {
                                b = b << 1;
                            }
                            FUN_00355084(arg0, a, b);
                        }
                    }
                }
            }
        }
    }
}
{
    uint32_t ret = FUN_00355264(arg0);
    *(uint8_t*)(self + 0xb8) = 0;
    return ret;
}
}
