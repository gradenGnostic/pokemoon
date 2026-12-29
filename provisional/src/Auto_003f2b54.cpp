// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_4415E8(void* arg0);
void sub_444194(void* arg0);
extern "C" void Auto_003f2b54(void* arg0, uint32_t arg1) __asm__("_ZN7GameSys8GameData14FirstSaveStartEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003f2b54(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x48) = arg1;
sub_4415E8(self);
sub_444194(*(void**)(self + 4));
void* obj = *(void**)(self + 8);
(*(void (**)(void*, uint32_t, void*))((uint8_t*)(*(void**)obj) + 0x28))(obj, *(uint32_t*)(self + 0x48), *(void**)(self + 4));
*(self + 0x149c) = 2;
}
