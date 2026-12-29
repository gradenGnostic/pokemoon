// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00306c8c(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, float arg5, uint32_t arg6, float arg7, float arg8) __asm__("_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_");
extern "C" int32_t Auto_00306c8c(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, float arg5, uint32_t arg6, float arg7, float arg8) {
uint8_t* self=(uint8_t*)arg0;
void* p3=(void*)arg3;
uint32_t r0=reinterpret_cast<uint32_t(*)(void*)>(*(void**)(*(void**)p3+0x34))(p3);
uint32_t r6=(uint32_t)arg4;
uint32_t result2=0;
if(r6!=0){
result2=reinterpret_cast<uint32_t(*)(void*)>(*(void**)(*(void**)p3+0x34))(p3);
}
(void)self;
(void)arg1;
(void)arg2;
(void)arg5;
(void)arg6;
(void)arg7;
(void)arg8;
return reinterpret_cast<int32_t(*)(uint32_t)>(0x1048b4)(result2);
}
