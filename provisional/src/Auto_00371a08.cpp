// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00371a6c;
extern void* DAT_00371a70;
extern void FUN_00170e50(void* arg0, void* arg1);
extern int32_t FUN_0010ef98(void* arg0, void* arg1);
extern void FUN_00107750(void);
extern void FUN_00371af4(void* arg0);
extern "C" int32_t Auto_00371a08(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00371a08");
extern "C" int32_t Auto_00371a08(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* local_0;
uint8_t* base = (uint8_t*)DAT_00371a6c;
FUN_00170e50((void*)(base + 0x24), arg0);
int32_t res = FUN_0010ef98(&local_0, DAT_00371a70);
if (res < 0) {
    FUN_00107750();
}
*(uint32_t*)((uint8_t*)arg0 + 0x70) = (uint32_t)local_0;
*(uint32_t*)((uint8_t*)arg0 + 0x74) = 1;
FUN_00371af4(arg0);
*(uint32_t*)((uint8_t*)arg0 + 0x74) = 3;
return (int32_t)*(uint32_t*)((uint8_t*)arg0 + 0x74);
}
