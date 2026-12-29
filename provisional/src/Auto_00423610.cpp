// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f467c(void* arg0, uint32_t arg1);
void FUN_002fe954(void* arg0, uint32_t arg1);
void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00117624(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_001048b4(void* arg0);
extern uint32_t DAT_00423764;
extern uint32_t DAT_00423768;
extern uint32_t DAT_0042376c;
extern uint32_t DAT_00423770;
extern "C" void Auto_00423610(void* arg0, uint32_t arg1) __asm__("Auto_00423610");
extern "C" void Auto_00423610(void* arg0, uint32_t arg1) {
uint8_t* v0 = (uint8_t*)FUN_003f467c(arg0, arg1);
*(uint32_t*)v0 = DAT_00423764;
*(uint32_t*)(v0 + 0x18) = 0u;
*(v0 + 0x1c) = 0u;
*(v0 + 0x1d) = 0u;
*(v0 + 0x1e) = 0u;
FUN_002fe954(v0 + 0x20, DAT_00423768);
uint8_t* v1 = (uint8_t*)FUN_00100050(v0 + 0xAC, DAT_0042376c, 0x90u, 4u);
*(uint32_t*)(v1 + 0x4AC) = 0u;
*(uint32_t*)(v1 + 0x4B0) = 0u;
*(uint32_t*)(v1 + 0x4B4) = 0u;
*(uint32_t*)(v1 + 0x4B8) = 0u;
*(uint32_t*)(v1 + 0x4BC) = 0u;
*(v1 + 0x4C0) = 0u;
uint8_t* v2 = v1 + 0x4AC;
for (uint32_t i = 0u; i < 4u; i = (uint32_t)(i + 1u)) {
    FUN_00117624(v2 + 0x15u + i * 6u, 6u, 0xFFFFFFFFu);
}
uint8_t* v3 = (uint8_t*)FUN_00100050(v2 + 0x30, DAT_00423770, 0x64u, 4u);
*(v3 + 0x190) = 1u;
*(uint32_t*)(v3 + 0x194) = 0u;
*(uint32_t*)(v3 + 0x19C) = 0u;
*(uint32_t*)(v3 + 0x198) = 0x65u;
*(uint32_t*)(v3 + 0x1A0) = 0u;
*(v3 + 0x19C) = 0u;
*(v3 + 0x1A0) = 0u;
FUN_001048b4(v3 + 0x194);
}
