// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00286280(void* arg0, void* arg1, int32_t arg2);
int32_t FUN_00283544(void);
extern "C" bool Auto_001e9fa0(void* arg0) __asm__("Auto_001e9fa0");
extern "C" bool Auto_001e9fa0(void* arg0) {
uint32_t local=0; int32_t res=(int32_t)FUN_00286280(&local,*(void**)((uint8_t*)arg0+8),2); int32_t val; if(res<0) val=FUN_00283544(); else val=(int32_t)local; return val<0;
}
