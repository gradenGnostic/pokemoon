// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001bb94c(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001bb94c");
extern "C" uint32_t Auto_001bb94c(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* global_byte_ptr = *(uint8_t**)0x001BBA48;
uint32_t global_val = *(uint32_t*)0x001BBA4C;
uint32_t* global_ptr = *(uint32_t**)0x001BBA50;
uint32_t r8 = 0;
uint8_t* self = (uint8_t*)arg0;
if (*global_byte_ptr) {
void* r0 = ((void*(*)())0x00245A60)();
void* r7 = (uint8_t*)r0 + 0x50;
void** vtbl = *(void***)r7;
((void(*)(void*))vtbl[2])(r7);
int cond = ((int(*)(uint32_t*))0x0047B918)(arg0);
if (cond) {
((void(*)(uint32_t*,uint32_t,uint32_t,uint32_t))0x001824AC)(global_ptr, 0xe7, global_val, 0);
} else {
uint32_t idx = *(uint32_t*)(self + 0x58) >> 0x16;
void* o = ((void*(*)(uint32_t))0x001BB798)(idx);
void** vtbl2 = *(void***)o;
void* ip = vtbl2[15];
r8 = ((uint32_t(*)(void*,uint32_t*,int32_t,uint32_t))ip)(o, arg0, arg1, arg2);
}
void** vtbl3 = *(void***)r7;
((void(*)(void*))vtbl3[3])(r7);
} else {
int cond = ((int(*)(uint32_t*))0x0047B918)(arg0);
if (cond) {
((void(*)(uint32_t*,uint32_t,uint32_t,uint32_t))0x001824AC)(global_ptr, 0xe7, global_val, 0);
} else {
uint32_t idx = *(uint32_t*)(self + 0x58) >> 0x16;
void* o = ((void*(*)(uint32_t))0x001BB798)(idx);
void** vtbl2 = *(void***)o;
void* ip = vtbl2[15];
return ((uint32_t(*)(void*,uint32_t*,int32_t,uint32_t))ip)(o, arg0, arg1, arg2);
}
}
return r8;
}
