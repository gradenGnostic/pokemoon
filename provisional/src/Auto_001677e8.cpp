// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001675ac(void *arg0, uint32_t arg1);
extern uint32_t FUN_0016ace0(void *arg0, void *arg1, void *arg2, void *arg3, uint32_t arg4, void *arg5);
extern uint8_t *DAT_00167880;
extern uint32_t DAT_00167884;
extern "C" uint32_t Auto_001677e8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001677e8");
extern "C" uint32_t Auto_001677e8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t stackbuf[0x2c];
FUN_001675ac((void *)(stackbuf + 0x14), 1);
*(uint32_t *)(stackbuf + 0x20) = *(uint32_t *)(DAT_00167880 + 0x10);
*(void **)(stackbuf + 0x00) = (void *)(stackbuf + 0x28);
*(uint32_t *)(stackbuf + 0x04) = 6;
*(uint32_t *)(stackbuf + 0x08) = 2;
*(void **)(stackbuf + 0x0c) = (void *)(stackbuf + 0x14);
*(uint32_t *)(stackbuf + 0x10) = 0xc;
uint32_t r = FUN_0016ace0((void *)(stackbuf + 0x20), (void *)(stackbuf + 0x24), arg0, arg1, *(uint32_t *)(stackbuf + 0x04), *(void **)(stackbuf + 0x00));
uint32_t field = (r & 0x3FC00u) >> 10;
if (field == 0x11) {
    uint32_t low = r & 0x3FFu;
    if (low >= 0xdc && low <= 0xe5) {
        r = DAT_00167884;
    }
}
if ((r >> 31) == 0) r = 0;
return r;
}
