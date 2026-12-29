// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t sub_0x001694f4(uint32_t,int32_t);
extern "C" int32_t Auto_0033e150(uint32_t* arg0, int32_t arg1) __asm__("Auto_0033e150");
extern "C" int32_t Auto_0033e150(uint32_t* arg0, int32_t arg1) {
uint32_t* obj=reinterpret_cast<uint32_t*>(arg0[0]); int32_t r=reinterpret_cast<int32_t(*)(uint32_t*)>(static_cast<uintptr_t>(obj[9]))(arg0); if (r==0) return 0; uint32_t v=arg0[3] & ~1u; int32_t x=sub_0x001694f4(v,arg1); return (x>>31)+1;
}
