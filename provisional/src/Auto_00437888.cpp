// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00437664(void*, void*, uint32_t, void*, uint16_t*);
extern "C" uint32_t Auto_00437888(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint16_t* arg4) __asm__("Auto_00437888");
extern "C" uint32_t Auto_00437888(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint16_t* arg4) {
uint8_t* p=(uint8_t*)*(void**)((uint8_t*)arg0 + 0x36604); uint32_t cap=(uint32_t)*(uint8_t*)(p + 0x5E5); uint32_t start=arg2; uint32_t i=0; if((int32_t)cap > 0){ if(start >= cap) start=0; for(i=0; (int32_t)i < (int32_t)cap; i++, start++){ if(FUN_00437664(arg0, arg1, start, arg3, arg4)!=0) return start; } } if(cap < 0x20u){ for(; cap < 0x20u; cap++){ if(FUN_00437664(arg0, arg1, cap, arg3, arg4)!=0) return cap; } } return 0xFFFFFFFFu;
}
