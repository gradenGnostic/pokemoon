// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010f1dc(uint8_t* arg0);
void FUN_003a3f94(uint8_t* arg0);
void FUN_003810cc(uint8_t* arg0);
uint32_t FUN_0049cfb4(uint8_t* arg0);
uint32_t FUN_004a3220(uint8_t* arg0);
uint32_t FUN_00385310(uint8_t* arg0, uint32_t arg1);
void FUN_0010f60c(uint8_t* arg0);
uint32_t FUN_0010f614(uint8_t* arg0);
uint32_t FUN_0049cf74(uint8_t* arg0);
void FUN_003a4610(uint8_t* arg0);
void FUN_003c1394(uint8_t* arg0);
void FUN_003852e0(uint8_t* arg0);
void FUN_00380850(uint8_t* arg0);
extern "C" uint32_t Auto_0038c228(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0038c228");
extern "C" uint32_t Auto_0038c228(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t state = *(uint32_t*)(arg0 + 0x18);
uint8_t* ctx = *(uint8_t**)(arg1 + 0x34);
if (state == 0u) {
    uint8_t* p2c = *(uint8_t**)(arg1 + 0x2C);
    if (p2c != 0) {
        FUN_0010f1dc(*(uint8_t**)(p2c + 0xD8));
    }
    uint8_t* v6 = *(uint8_t**)(*(uint8_t**)(arg1 + 0x24) + 0xCC);
    FUN_003a3f94(v6);
    uint8_t* obj = *(uint8_t**)(v6 + 0x0C);
    uint8_t* vt = *(uint8_t**)obj;
    (*(void (**)(uint8_t*, uint32_t))(vt + 0x74))(obj, 4u);
    *(uint32_t*)(arg0 + 0x18) = 1u;
    state = 1u;
}
if (state == 1u) {
    FUN_003810cc(ctx);
    if (FUN_0049cfb4(ctx) != 0u) {
        return 0u;
    }
    uint32_t v = FUN_004a3220(arg1);
    *(uint8_t*)(arg0 + 0x21) = (uint8_t)FUN_00385310(*(uint8_t**)(arg1 + 0x30), v);
    FUN_0010f60c(arg1);
    *(uint32_t*)(arg0 + 0x18) = 2u;
    return 0u;
}
if (state == 2u) {
    if (FUN_0010f614(arg1) == 0u) {
        return 0u;
    }
    uint8_t* v6b = *(uint8_t**)(*(uint8_t**)(arg1 + 0x24) + 0xCC);
    uint8_t* obj7 = *(uint8_t**)(v6b + 0x0C);
    if (FUN_0049cf74(ctx) != 0u) {
        *(uint8_t*)(obj7 + 0x77F) = 1u;
    }
    uint8_t* obj3 = *(uint8_t**)(v6b + 0x0C);
    uint8_t* vt2 = *(uint8_t**)obj3;
    (*(void (**)(uint8_t*, uint32_t))(vt2 + 0x78))(obj3, 4u);
    if (FUN_0049cf74(ctx) == 0u) {
        *(uint32_t*)(ctx + 0xC8) = 0u;
    }
    FUN_003a4610(v6b);
    uint8_t* a = *(uint8_t**)(arg1 + 0x34);
    uint8_t* b = *(uint8_t**)(a + 0x20);
    uint8_t* c = *(uint8_t**)b;
    FUN_003c1394(c);
    if (*(uint8_t*)(arg0 + 0x21) != 0u) {
        FUN_003852e0(*(uint8_t**)(arg1 + 0x30));
    }
    FUN_00380850(ctx);
    return 1u;
}
return 0u;
}
