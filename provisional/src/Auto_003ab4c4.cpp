// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049fed0(void* arg0);
uint32_t FUN_0049b9d4(void* arg0, uint32_t arg1);
void FUN_001076a8(void* arg0);
void FUN_002aca90(void* arg0);
uint32_t FUN_0049b950(void* arg0, uint32_t arg1);
uint32_t FUN_0049ba9c(void* arg0, uint32_t arg1);
void FUN_0035cb00(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_003ac77c(void* arg0, void* arg1);
void FUN_00107730(void* arg0);
extern "C" uint32_t Auto_003ab4c4(void* arg0) __asm__("Auto_003ab4c4");
extern "C" uint32_t Auto_003ab4c4(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(void**)p == 0) return 1;
uint32_t v = FUN_0049fed0(*(void**)(p + 0x10));
if (FUN_0049b9d4(*(void**)(p + 4), v & 0xFF) == 0) return 0;
uint8_t* lock = p + 0x1C;
FUN_001076a8(lock);
uint8_t spbuf[0xA8];
FUN_002aca90(spbuf);
*(uint32_t*)(spbuf + 0) = 1;
*(uint8_t*)(spbuf + 4) = 2;
*(uint32_t*)(spbuf + 8) = 0xFFFFFFFFu;
*(uint32_t*)(spbuf + 12) = 0x00030000u;
uint32_t r5 = FUN_0049fed0(*(void**)(p + 0x10));
uint32_t cmp = FUN_0049b950(*(void**)(p + 4), r5 & 0xFF);
if (cmp == 2) {
    *(uint32_t*)(spbuf + 8) = FUN_0049ba9c(*(void**)(p + 4), r5 & 0xFF);
    FUN_0035cb00(*(void**)(p + 4), r5 & 0xFF, 0);
}
uint32_t res = FUN_003ac77c(*(void**)(p + 0x10), spbuf);
FUN_00107730(lock);
return res;
}
