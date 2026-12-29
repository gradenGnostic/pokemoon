// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00311020(void* self, uint32_t value);
extern "C" void* Auto_00452660(void* arg0, uint32_t arg1) __asm__("_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11SetOpenListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE");
extern "C" void* Auto_00452660(void* arg0, uint32_t arg1) {
sub_00311020(arg0, 0x11u);
*(uint32_t*)((uint8_t*)arg0 + 0xF8u) = arg1;
*((uint8_t*)arg0 + 0xE8u) = 0u;
return arg0;
}
