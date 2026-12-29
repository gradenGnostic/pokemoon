// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00144a3c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00144a3c");
extern "C" uint32_t Auto_00144a3c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg0 == 0) return 0; uint8_t* o = arg0; uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(o + 4); if (p == 0) return 0; uint8_t* q = (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x14); if (q != 0) { void* fn = (void*)(uintptr_t)*(uint32_t*)(q + 0x10); if (fn != 0) { uint32_t a0 = *(uint32_t*)(o + 0x0c); return ((uint32_t(*)(uint32_t,uint32_t))fn)(a0,arg1); } } uint8_t* r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x10); uint32_t first = ((uint32_t(*)(uint8_t*))(uintptr_t)*(uint32_t*)r4)(o); if (first != 0) return first; uint32_t second = ((uint32_t(*)(uint8_t*,uint32_t,uint32_t))(uintptr_t)*(uint32_t*)(r4 + 4))(o,arg1,arg2); if (second != 0) return second; return ((uint32_t(*)(uint8_t*,uint32_t))(uintptr_t)*(uint32_t*)(r4 + 8))(o,arg3);
}
