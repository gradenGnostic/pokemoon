// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0015aff0(uint32_t arg0);
uint32_t FUN_0033cc7c(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_0033cc3c(void* arg0, uint32_t* arg1, uint32_t* arg2);
void FUN_0033da68(void* arg0);
uint32_t FUN_0033cb48(void* arg0);
void* FUN_004b4968(uint32_t arg0, void* arg1);
uint8_t FUN_0015ba08(void* arg0, void* arg1, uint32_t arg2);
void FUN_00357cd8(void* arg0);
extern "C" void Auto_0015b0b0(void* arg0, void* arg1) __asm__("Auto_0015b0b0");
extern "C" void Auto_0015b0b0(void* arg0, void* arg1) {
uint32_t tmp0;
uint32_t tmp1;
uint32_t v;
uint8_t* self = (uint8_t*)arg0;
v = FUN_0015aff0(0x0fu);
self[0x0d] = 0;
self[0x0e] = 0;
tmp0 = *(uint32_t*)(self + 0x424);
tmp1 = *(uint32_t*)(self + 0x428);
{
    uint32_t res = FUN_0033cc7c(*(void**)self, tmp0, tmp1);
    self[0x0d] = (uint8_t)res;
    if (res == 0) {
        res = FUN_0033cc3c(*(void**)self, &tmp0, &tmp1);
        self[0x0d] = (uint8_t)res;
        if (!((tmp0 == 0x0fu) && (tmp1 == v))) {
            FUN_0033da68(*(void**)self);
            res = FUN_0033cb48(*(void**)self);
            self[0x0d] = (uint8_t)res;
            if (res == 0) {
                uint32_t a1 = *(uint32_t*)(self + 0x424);
                uint32_t a2 = *(uint32_t*)(self + 0x428);
                res = FUN_0033cc7c(*(void**)self, a1, a2);
                self[0x0d] = (uint8_t)res;
                if (res != 0) {
                    return;
                }
            } else {
                return;
            }
        }
        {
            void* mem = FUN_004b4968(0x228u * 0x0fu, arg1);
            self[5] = FUN_0015ba08(self, mem, 0x0fu);
            FUN_00357cd8(mem);
        }
    }
}
return;
}
