// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00430888(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t* arg3) __asm__("Auto_00430888");
extern "C" uint32_t Auto_00430888(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t* arg3) {
uint8_t *self=(uint8_t*)arg0; int8_t r7=(int8_t)self[0xc]; if (r7==0) return 0; uint32_t r6=*(uint32_t*)(self+8); if (r6==0) return 0; if (r6<=0) return 0xFFFFFFFFu; uint32_t r0=0xFFFFFFFFu; uint32_t ip=0; while (ip<r6) { uintptr_t base=*(uintptr_t*)(self+4); const uint32_t *offsets=(const uint32_t*)base; uint8_t *item=(uint8_t*)base+offsets[ip+1]; uint16_t key=*(const uint16_t*)item; if (key==arg1) { uint8_t b2=item[2]; if (b2==arg2) { uint8_t b3=item[3]; if (b3==0 || (uintptr_t)b3==(uintptr_t)arg3) r0=ip; else if (r0==0xFFFFFFFFu) r0=ip; } else if (r0==0xFFFFFFFFu) r0=ip; } if ((int32_t)key>(int32_t)arg1) break; ++ip; } return r0;
}
