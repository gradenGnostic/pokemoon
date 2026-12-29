// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048df48(void*);
extern "C" uint32_t Auto_002ec638(void* arg0, uint32_t arg1) __asm__("Auto_002ec638");
extern "C" uint32_t Auto_002ec638(void* arg0, uint32_t arg1) {
uint8_t* self=reinterpret_cast<uint8_t*>(arg0);
uint32_t count=*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(self+8));
uint32_t idx=0u;
if (count!=0u) {
while (true) {
uint8_t** arr=*reinterpret_cast<uint8_t***>(self+4);
uint8_t* elem=arr[idx];
if (*reinterpret_cast<uint32_t*>(elem+4)==arg1 && self[0xc]==0u) {
if (FUN_0048df48(elem)!=0u && elem[0x39]!=0u) {
if (elem[0x4b]==0u) {
elem[0x63]=1;
elem[0x4b]=2;
*reinterpret_cast<uint32_t*>(self+0x10)=idx;
self[0xc]=1;
return 1u;
}
}
}
uint32_t c=*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(self+8));
++idx;
if (!(c>idx)) break;
}
}
return 0u;
}
