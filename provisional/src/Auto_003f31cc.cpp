// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_004415E8(void*);
void sub_00444194(void*);
extern "C" void Auto_003f31cc(void* arg0, uint32_t arg1) __asm__("_ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003f31cc(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj8 = *(void**)(self + 8);
if (obj8 == 0) {
    return;
}
*(uint32_t*)(self + 0x48) = arg1;
sub_004415E8(arg0);
sub_00444194(*(void**)(self + 4));
void* obj8b = *(void**)(self + 8);
uint32_t p1 = *(uint32_t*)(self + 0x48);
void* obj4 = *(void**)(self + 4);
uint8_t* vptr = *(uint8_t**)obj8b;
typedef void (*Fn)(void*, uint32_t, void*);
Fn fn = *(Fn*)(vptr + 0x20);
fn(obj8b, p1, obj4);
*(self + 0x149C) = 1;
}
