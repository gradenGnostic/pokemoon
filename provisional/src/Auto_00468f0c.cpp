// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* memcpy(void*, const void*, uint32_t);
extern "C" void* Auto_00468f0c(void* arg0, void* arg1) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_");
extern "C" void* Auto_00468f0c(void* arg0, void* arg1) {
memcpy((uint8_t*)arg0 + 0x208, (const uint8_t*)arg1 + 0x208, 32);
memcpy((uint8_t*)arg0 + 0x228, (const uint8_t*)arg1 + 0x228, 32);
return memcpy((uint8_t*)arg0 + 8, (const uint8_t*)arg1 + 8, 0x200);
}
