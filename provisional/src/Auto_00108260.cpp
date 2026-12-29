// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001063b4();
extern "C" void FUN_00106400();
extern "C" void FUN_00107518();
extern "C" void FUN_001077c0();
extern "C" uint32_t FUN_00107524(uint32_t);
extern "C" int32_t svc_imm(uint32_t, uint32_t);
extern "C" uint32_t Auto_00108260(uint32_t* arg0) __asm__("Auto_00108260");
extern "C" uint32_t Auto_00108260(uint32_t* arg0) {
uint32_t* obj = arg0;
FUN_001063b4();
FUN_00106400();
FUN_00107518();
void (*fp2)(uint32_t, uint32_t) = (void(*)(uint32_t, uint32_t))(uintptr_t)obj[1];
fp2(obj[2], obj[3]);
void (*fp1)(uint32_t) = (void(*)(uint32_t))(uintptr_t)obj[0];
fp1(obj[3]);
FUN_001077c0();
uint32_t x = obj[4];
uint32_t r0 = x;
if (x != 0) r0 = FUN_00107524(x);
return (uint32_t)svc_imm(9, r0);
}
