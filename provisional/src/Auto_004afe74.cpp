// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void* arg0);
void* FUN_003de8c8(void* arg0, void* arg1);
void FUN_00357688(void* arg0);
extern "C" void Auto_004afe74(void* arg0, void* arg1, void* arg2) __asm__("Auto_004afe74");
extern "C" void Auto_004afe74(void* arg0, void* arg1, void* arg2) {
uint8_t local[12];
(void)arg0;
(void)arg1;
FUN_003ded8c((void*)local);
FUN_00357688(FUN_003de8c8((void*)local, arg2));
}
