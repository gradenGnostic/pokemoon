// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0027e624(void* arg0);
void FUN_001d9878(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, void* arg4);
extern uint32_t DAT_001D97E8;
extern "C" uint32_t Auto_001d977c(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, void* arg4) __asm__("Auto_001d977c");
extern "C" uint32_t Auto_001d977c(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, void* arg4) {
uint8_t spbuf[0x70];
*(uint32_t*)(spbuf + 4) = DAT_001D97E8;
spbuf[0x6c] = 0;
FUN_0027e624((void*)(spbuf + 4));
*(uint32_t*)(spbuf + 0) = (uint32_t)(uintptr_t)(spbuf + 4);
FUN_001d9878(arg0, arg1, arg2, arg3, (void*)(spbuf + 4));
uint32_t* out = (uint32_t*)arg4;
uint32_t* src = (uint32_t*)(spbuf + 0x5c);
out[0] = src[0];
out[1] = src[1];
out[2] = src[2];
out[3] = src[3];
out[4] = 0x10;
return 1;
}
