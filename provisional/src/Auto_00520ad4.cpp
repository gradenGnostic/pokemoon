// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t mwmoimaadpcmDecoderState[2];
void FUN_0013a808(uint32_t*, uint32_t*, uint32_t*);
extern "C" void Auto_00520ad4(uint32_t arg0, uint32_t arg1) __asm__("mwmoimaadpcmDecoderInitialize");
extern "C" void Auto_00520ad4(uint32_t arg0, uint32_t arg1) {
uint32_t a = 0, b = 0, c = 0;
FUN_0013a808(&a, &b, &c);
mwmoimaadpcmDecoderState[0] = arg0;
mwmoimaadpcmDecoderState[1] = arg1;
}
