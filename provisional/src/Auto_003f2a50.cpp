// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_443D6C(void* arg0);
void sub_3F4290(void* arg0);
extern "C" void Auto_003f2a50(void* arg0) __asm__("_ZN7GameSys8GameData13ClearSaveDataEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003f2a50(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 4);
(*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x14))(obj);
sub_443D6C(*(void**)(self + 0x30));
sub_3F4290(self);
*(self + 0x41) = 0;
}
