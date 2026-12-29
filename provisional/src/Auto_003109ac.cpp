// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x00357648(void*, void*);
void* sub_0x00105500(uint32_t, void*);
void* sub_0x001048B4(void*);
void* sub_0x004A3298(void*);
extern "C" void* Auto_003109ac(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("_ZN3app4util7G2DUtil18CreateLayoutSystemEPNS0_4HeapEjj");
extern "C" void* Auto_003109ac(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
void* r0 = sub_0x00357648(arg0, arg1);
void* field = *(void**)((uint8_t*)r0 + 0x18);
uint16_t sp_c = (uint16_t)arg2;
uint16_t sp_e = (uint16_t)arg3;
void* sp_8 = field;
void* r1 = *(void**)((uint8_t*)arg1 + 0x8);
void* alloc = sub_0x00105500(4, r1);
if (alloc == 0) return 0;
void* init = sub_0x001048B4(alloc);
void* r0b = sub_0x004A3298(init);
void* sp_0 = r0b;
int32_t r2 = *(int32_t*)((uint8_t*)arg1 + 0x10);
int32_t r3 = *(int32_t*)((uint8_t*)arg1 + 0x14);
(void)sp_c;
(void)sp_e;
(void)sp_8;
(void)sp_0;
(void)r2;
(void)r3;
return alloc;
}
