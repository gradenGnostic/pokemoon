// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_printSystemFontManager;
uint32_t sub_003BD5A0(void* mgr, int32_t* param1, int32_t* param2);
extern "C" uint32_t Auto_003c0298(int32_t* arg0, int32_t* arg1) __asm__("_ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_");
extern "C" uint32_t Auto_003c0298(int32_t* arg0, int32_t* arg1) {
return sub_003BD5A0(g_printSystemFontManager, arg0, arg1);
}
