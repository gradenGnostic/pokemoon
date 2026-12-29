// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void GetInstance();
extern "C" void Auto_00306944(void* arg0, uint32_t arg1, void* arg2, void* arg3, bool arg4, float arg5, uint8_t arg6, float arg7, float arg8) __asm__("_ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_");
extern "C" void Auto_00306944(void* arg0, uint32_t arg1, void* arg2, void* arg3, bool arg4, float arg5, uint8_t arg6, float arg7, float arg8) {
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg5;
(void)arg6;
(void)arg7;
(void)arg8;
void* heap = arg3;
reinterpret_cast<uint32_t (*)(void*)>(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(heap) + 0x34))(heap);
if (arg4) {
  reinterpret_cast<uint32_t (*)(void*)>(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(heap) + 0x34))(heap);
}
GetInstance();
}
