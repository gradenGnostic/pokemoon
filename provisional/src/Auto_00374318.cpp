// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_003a9828();
uint32_t sub_003ad370();
void sub_003aeddc(uint32_t);
int32_t sub_003ae038(uint32_t);
float sub_003acc68(void*);
void sub_003ad908(uint32_t, uint32_t, float);
extern uint32_t* g_003743e8;
extern float g_003743ec;
extern float g_003743f0;
extern uint32_t* g_003743f4;
extern "C" void Auto_00374318() __asm__("_ZN5Field10FieldSound17CareFieldBGMStateEv");
extern "C" void Auto_00374318() {
if (sub_003a9828() == 0) {
    uint32_t count = sub_003ad370();
    if (count != 0) {
        for (uint32_t i = 0; i < count; ++i) {
            sub_003aeddc(10);
        }
    }
}
if (sub_003ae038(6) != 0) {
    return;
}
float cur = sub_003acc68(g_003743e8);
float delta = cur - g_003743ec;
if (delta < 0.0f) {
    delta = -delta;
}
if (delta > g_003743f0) {
    sub_003ad908(6, 0, g_003743ec);
}
}
