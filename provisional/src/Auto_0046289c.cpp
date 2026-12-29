// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003ded8c(void* arg0, void* arg1, void* arg2, void* arg3);
extern void* FUN_003de8c8(void* arg0, void* arg1);
extern void FUN_00357688(void* arg0);
extern "C" void Auto_0046289c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0046289c");
extern "C" void Auto_0046289c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t buf[12];
FUN_003ded8c((void*)buf, arg1, arg2, arg3);
FUN_00357688(FUN_003de8c8((void*)buf, arg3));
}
