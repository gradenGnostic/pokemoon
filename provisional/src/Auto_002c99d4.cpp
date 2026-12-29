// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const int32_t* g_App_Tool_MapManager_ChangeHeroIcon_Table;
extern int32_t sub_00499A50(void* obj, int32_t id);
extern void sub_00352DDC(void* obj, int32_t id);
extern void sub_003537CC(void* obj, int32_t id, int32_t arg2);
extern float sub_0049A054(void* obj, int32_t id);
extern void sub_00352E68(void* obj, int32_t id, int32_t arg2);
extern void sub_00350C84(void* obj, int32_t id, float value);
extern "C" void Auto_002c99d4(void* arg0, int32_t arg1) __asm__("_ZN3App4Tool10MapManager14ChangeHeroIconENS1_10HeroIconIDE");
extern "C" void Auto_002c99d4(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 0x20);
int32_t iconId = g_App_Tool_MapManager_ChangeHeroIcon_Table[arg1];
if (iconId != 8) {
    if (sub_00499A50(obj, 8) != 0) {
        sub_00352DDC(obj, 8);
    }
}
if (iconId != 9) {
    if (sub_00499A50(obj, 9) != 0) {
        sub_00352DDC(obj, 9);
    }
}
if (arg1 == 0) {
    if (*(int32_t*)(self + 0x1AC) == 1) {
        iconId = 7;
    }
}
if (sub_00499A50(obj, iconId) == 0) {
    sub_003537CC(obj, iconId, 1);
}
float saved = sub_0049A054(obj, iconId);
if (sub_00499A50(obj, iconId) == 0) {
    sub_003537CC(obj, iconId, 1);
}
sub_00352E68(obj, iconId, 1);
sub_00350C84(obj, iconId, saved);
}
