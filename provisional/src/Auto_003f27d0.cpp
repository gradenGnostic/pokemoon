// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003f27d0(void* arg0) __asm__("_ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE");
extern "C" uint32_t Auto_003f27d0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 8);
if (obj == 0) {
  return 1;
}
if ((*(uint32_t (**)(void*))((uint8_t*)(*(void**)obj) + 0x10))(obj) == 0) {
  return 0;
}
*(self + 0x149c) = 0;
return 1;
}
