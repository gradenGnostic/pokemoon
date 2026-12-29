// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* unk_003E7B58;
void sub_002FE954(void* arg0, uint32_t arg1);
extern "C" void* Auto_003e7b08(void* arg0) __asm__("_ZN6System3CTR16CountryNameCacheC1Ev");
extern "C" void* Auto_003e7b08(void* arg0) {
*(void**)arg0 = unk_003E7B58;
sub_002FE954((uint8_t*)arg0 + 4, 0x8000u);
sub_002FE954((uint8_t*)arg0 + 0x8004u, 0x80u);
sub_002FE954((uint8_t*)arg0 + 4, 0x8000u);
sub_002FE954((uint8_t*)arg0 + 0x8004u, 0x80u);
return arg0;
}
