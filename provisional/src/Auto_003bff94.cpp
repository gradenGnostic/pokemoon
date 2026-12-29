// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t* g_print_system_font_load_num_font_ctx;
int32_t sub_003BD478(int32_t* ctx, int32_t* param_1, int32_t* param_2);
extern "C" int32_t Auto_003bff94(int32_t* arg0, int32_t* arg1) __asm__("_ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_");
extern "C" int32_t Auto_003bff94(int32_t* arg0, int32_t* arg1) {
return sub_003BD478(g_print_system_font_load_num_font_ctx, arg0, arg1);
}
