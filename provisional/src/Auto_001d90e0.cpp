// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_1c9810(void*);
extern "C" void sub_1b9c0c(void*, void*, void*);
extern "C" void sub_1b9e24(void*, void*);
extern "C" void Auto_001d90e0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d90e0");
extern "C" void Auto_001d90e0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0; uint32_t X=*(const uint32_t*)(uintptr_t)0x001D915Cu; uint32_t Y=*(const uint32_t*)(uintptr_t)0x001D9164u; uint8_t buf[0x14]={0}; const uint32_t* p1=(const uint32_t*)(uintptr_t)(X+0x348u); *(uint32_t*)(buf+0)=Y; *(uint32_t*)(buf+4)=p1[0]; *(uint32_t*)(buf+8)=p1[1]; *(void**)(buf+0xc)=(void*)(uintptr_t)0x001D9160u; void* q=sub_1c9810(buf+4); sub_1b9c0c(self,q,buf); const uint32_t* p2=(const uint32_t*)(uintptr_t)(X+0x348u); *(uint32_t*)(buf+0)=Y; *(uint32_t*)(buf+4)=p2[0]; *(uint32_t*)(buf+8)=p2[1]; *(void**)(buf+0xc)=(void*)(uintptr_t)0x001D9160u; sub_1b9e24(self,buf);
}
