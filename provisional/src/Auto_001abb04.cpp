// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001B0860(void*, int32_t);
int32_t FUN_00242B44(void);
extern "C" uint32_t* Auto_001abb04(uint32_t* arg0) __asm__("Auto_001abb04");
extern "C" uint32_t* Auto_001abb04(uint32_t* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(p) = *reinterpret_cast<uint32_t*>(uintptr_t{0x001ABBD0});
*reinterpret_cast<uint32_t*>(p+0x9c8)=0;
*reinterpret_cast<uint32_t*>(p+0x9cc)=*reinterpret_cast<uint32_t*>(uintptr_t{0x001ABBD4});
uint32_t* arr = reinterpret_cast<uint32_t*>(p+4);
arr[0]=1;
uint32_t* cnt = reinterpret_cast<uint32_t*>(p+0x9c4);
*cnt=1;
uint32_t mult = *reinterpret_cast<uint32_t*>(uintptr_t{0x001ABBD8});
for(uint32_t i=1;i<0x270;++i){ arr[i]=arr[i-1]*mult; }
*cnt=0x270;
void* r0 = FUN_001B0860(reinterpret_cast<void*>(p+0x9d0), 1);
uint8_t* r4 = reinterpret_cast<uint8_t*>(r0) - 0x9cc;
uint8_t* r5 = reinterpret_cast<uint8_t*>(r0) - 0x9d0;
int32_t seed = FUN_00242B44();
if(seed==0) seed = *reinterpret_cast<int32_t*>(uintptr_t{0x001ABBDC});
*reinterpret_cast<uint32_t*>(r4) = seed;
*reinterpret_cast<uint32_t*>(r4+0x9c0)=1;
uint32_t* arr2 = reinterpret_cast<uint32_t*>(r4);
uint32_t* cnt2 = reinterpret_cast<uint32_t*>(r4+0x9c0);
for(uint32_t i=1;i<0x270;++i){ arr2[i]=arr2[i-1]*mult; }
*cnt2=0x270;
return reinterpret_cast<uint32_t*>(r5);
}
