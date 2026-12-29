// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_107374(uint32_t arg0);
void sub_354664(void* arg0, uint32_t arg1, const void* arg2);
void sub_490D14(void* arg0, void* arg1);
const void* sub_49A7AC(const void* arg0);
int32_t sub_491F54(void* arg0);
int32_t sub_3D100C(const void* arg0, uint32_t arg1);
void sub_31CE0C(void* arg0);
void sub_354314(void* arg0);
void sub_490960(void* arg0, void* arg1);
void sub_2FEC20(void* arg0, const void* arg1, uint32_t arg2);
int32_t sub_4917BC(void* arg0);
void sub_100D28(void* arg0, const void* arg1, uint32_t arg2);
void sub_31C0E0(void* arg0, const void* arg1);
void sub_354704(void* arg0);
extern const uint8_t* const g_replaceMonsNameTableA[11];
extern const uint8_t* const g_replaceMonsNameTableB[11];
extern "C" void Auto_003d0484(void* arg0, int32_t arg1) __asm__("_ZN6NetLib10Validation17PokemonValidation15ReplaceMonsNameEPN3pml8pokepara9CoreParamE");
extern "C" void Auto_003d0484(void* arg0, int32_t arg1) {
uint8_t local_a0[20];
uint8_t nameBuf[64];
uint8_t* obj = (uint8_t*)sub_107374(0x27u);
uint8_t* vtbl = *(uint8_t**)obj;
void* (*getNameSrc)(void*) = *(void* (**)(void*))(vtbl + 0x34);
const void* src = getNameSrc(obj);
sub_354664(local_a0, 0x20u, src);
sub_490D14(arg0, local_a0);
const void* p = sub_49A7AC(local_a0);
(void)sub_491F54(arg0);
if (sub_3D100C(p, 0xDu) != 0) {
    sub_31CE0C(arg0);
}
sub_354314(local_a0);
sub_490960(arg0, local_a0);
const void* p2 = sub_49A7AC(local_a0);
sub_2FEC20(nameBuf, p2, 0x40u);
uint32_t idx = (uint32_t)sub_491F54(arg0) & 0xFFu;
uint32_t flag = (uint32_t)sub_4917BC(arg0) & 0xFFu;
if (sub_3D100C(nameBuf, 0xDu) != 0) {
    if (idx > 10u) {
        idx = 2u;
    }
    const uint8_t* repl = (flag == 0x1Fu) ? g_replaceMonsNameTableB[idx] : g_replaceMonsNameTableA[idx];
    sub_100D28(nameBuf, repl, 0xCu);
}
sub_31C0E0(arg0, nameBuf);
sub_354704(local_a0);
(void)arg1;
}
