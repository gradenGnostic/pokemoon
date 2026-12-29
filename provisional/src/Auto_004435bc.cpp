// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002fe954(void *, uint32_t);
extern void FUN_0035eb28(void *);
extern void FUN_0035e910(void);
extern uint32_t FUN_00478bd4(void *);
extern uint32_t FUN_00478c30(void *);
extern uint32_t FUN_00478a78(void *);
extern uint32_t FUN_00478ad4(void *);
extern uint32_t FUN_00478c8c(void *);
extern uint32_t FUN_00478cfc(void *);
extern uint32_t FUN_00478974(void *);
extern uint64_t FUN_0049bce0(void *);
extern void FUN_00172d98(void *);
extern uint32_t DAT_004436ac;
extern uint32_t DAT_004436b0;
extern uint32_t DAT_004436b4;
extern "C" void* Auto_004435bc(void* arg0) __asm__("Auto_004435bc");
extern "C" void* Auto_004435bc(void* arg0) {
uint8_t *s = (uint8_t *)arg0;
uint8_t *b = s + 8;
uint8_t tmp[16];
uint8_t out[8];
uint64_t rr;

FUN_002fe954((void *)b, 0x58);
*(uint32_t *)tmp = DAT_004436ac;
FUN_0035eb28((void *)(tmp + 8));
FUN_0035e910();
*(uint32_t *)b = DAT_004436b0;
*(uint32_t *)(s + 0x0C) = FUN_00478bd4((void *)(tmp + 8));
*(uint32_t *)(s + 0x10) = FUN_00478c30((void *)(tmp + 8));
*(uint32_t *)(s + 0x14) = FUN_00478a78((void *)(tmp + 8));
*(uint32_t *)(s + 0x1C) = FUN_00478ad4((void *)(tmp + 8));
*(uint32_t *)(s + 0x20) = FUN_00478c8c((void *)(tmp + 8));
*(uint32_t *)(s + 0x24) = FUN_00478cfc((void *)(tmp + 8));
*(uint32_t *)(s + 0x28) = FUN_00478974((void *)(tmp + 8));
*(uint32_t *)(b + 0x24) = 0;
rr = FUN_0049bce0((void *)(tmp + 8));
*(uint32_t *)(b + 0x28) = (uint32_t)rr;
*(uint32_t *)(b + 0x2C) = (uint32_t)(rr >> 32);
*(uint32_t *)(b + 0x30) = 0;
*(uint32_t *)(b + 0x34) = 0;
*(uint32_t *)(b + 0x38) = 0;
FUN_00172d98((void *)out);
*(uint32_t *)(b + 0x40) = *(uint32_t *)(out + 0);
*(uint32_t *)(b + 0x44) = *(uint32_t *)(out + 4);
*(uint32_t *)(b + 0x48) = DAT_004436b4;
*(uint32_t *)(b + 0x4C) = 0;
*(uint32_t *)(b + 0x50) = DAT_004436b4;
*(uint32_t *)(b + 0x54) = 0;
return (void *)(tmp + 8);
}
