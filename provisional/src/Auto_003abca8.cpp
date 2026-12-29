// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ad9d8(void);
void FUN_001076a8(void);
void FUN_00107730(uint32_t arg0);
void FUN_003aad50(void* arg0, uint32_t arg1, float arg2);
extern uint8_t* PTR_003ABD88;
extern void** PTR_003ABD8C;
extern "C" void Auto_003abca8() __asm__("Auto_003abca8");
extern "C" void Auto_003abca8() {
uint32_t token0 = FUN_003ad9d8();
FUN_001076a8();
uint8_t* table = PTR_003ABD88;
for (uint32_t i = 0; i < 11; i++) {
    uint8_t* e = table + i * 24;
    uint32_t token1 = FUN_003ad9d8();
    FUN_001076a8();
    if (*(uint32_t*)(e + 4) != 0) {
        uint32_t cur = *(uint32_t*)(e + 8);
        uint32_t total = *(uint32_t*)(e + 12);
        if (total > cur) {
            cur = cur + 1;
            *(uint32_t*)(e + 8) = cur;
            float start = *(float*)(e + 16);
            uint32_t id = *(uint32_t*)(e + 0);
            float end = *(float*)(e + 20);
            float t = (float)cur / (float)total;
            float val = start + (end - start) * t;
            uint32_t token2 = FUN_003ad9d8();
            FUN_001076a8();
            FUN_003aad50(*PTR_003ABD8C, id, val);
            FUN_00107730(token2);
        }
        cur = *(uint32_t*)(e + 8);
        total = *(uint32_t*)(e + 12);
        if (total <= cur) {
            *(uint32_t*)(e + 4) = 0;
        }
    }
    FUN_00107730(token1);
}
FUN_00107730(token0);
return;
}
