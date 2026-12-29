// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003bc2c4(void* arg0, uint32_t arg1);
void FUN_003bc22c(void* arg0, uint32_t arg1);
void FUN_003bc2f8(void* arg0, uint32_t arg1);
void FUN_003bc2dc(void* arg0, uint32_t arg1);
uint32_t FUN_004a0f00(const void* arg0, uint32_t arg1);
uint32_t FUN_004a0f14(const void* arg0, uint32_t arg1);
void FUN_003bc3b4(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_003bbf14(void* arg0, uint32_t arg1);
extern "C" void Auto_003bac90(void* arg0, const void* arg1) __asm__("Auto_003bac90");
extern "C" void Auto_003bac90(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(self + 0x14) = *(const uint32_t*)(src + 0);
*(uint32_t*)(self + 0x18) = *(const uint32_t*)(src + 4);
*(uint32_t*)(self + 0x24) = *(const uint32_t*)(src + 8);
FUN_003bc2c4((void*)self, (uint32_t)src[0x0d]);
FUN_003bc22c((void*)self, (uint32_t)src[0x20]);
FUN_003bc2f8((void*)self, (uint32_t)src[0x0e]);
FUN_003bc2dc((void*)self, (uint32_t)src[0x0c]);
for (int32_t i = 0; i < 4; i++) {
    uint32_t idx = (uint32_t)i & 0xff;
    if (FUN_004a0f00((const void*)src, idx) != 0) {
        uint32_t v = FUN_004a0f14((const void*)src, idx);
        FUN_003bc3b4((void*)self, idx, v);
    } else {
        FUN_003bbf14((void*)self, idx);
    }
}
}
