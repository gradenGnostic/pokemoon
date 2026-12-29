// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t GetPlayerForm(uint8_t* arg0);
extern void sub_3ADE48(uint32_t);
extern uint32_t sub_3AE07C(uint32_t, uint32_t);
extern uint32_t g_snd_374558;
extern uint32_t g_snd_37455C;
extern uint32_t g_snd_374560;
extern uint32_t g_snd_374564;
extern uint32_t g_snd_374568;
extern uint32_t g_snd_37456C;
extern uint32_t g_snd_374570;
extern "C" uint32_t Auto_003744b4(uint8_t* arg0, uint32_t* arg1) __asm__("_ZN5Field10FieldSound17LoadFootSoundDataEPN4gfl24heap11CtrHeapBaseE");
extern "C" uint32_t Auto_003744b4(uint8_t* arg0, uint32_t* arg1) {
uint32_t form = (uint32_t)GetPlayerForm(arg0);
uint32_t id = g_snd_374558;
switch (form) {
case 0: id = g_snd_37455C; break;
case 1: id = g_snd_374560; break;
case 2: id = g_snd_374564; break;
case 3: id = g_snd_374568; break;
case 4: id = g_snd_37456C; break;
case 5: id = g_snd_374570; break;
default: break;
}
uint32_t cur = *(uint32_t*)(arg0 + 0x20);
if (cur != 0) {
  sub_3ADE48(cur);
  *(uint32_t*)(arg0 + 0x20) = 0;
}
*(uint32_t*)(arg0 + 0x20) = id;
*(uint32_t*)(arg0 + 0x24) = 0;
uint32_t vtbl = *(uint32_t*)arg1;
uint32_t res = ((uint32_t (*)(uint32_t*))( *(uint32_t*)(vtbl + 0x34) ))(arg1);
return sub_3AE07C(res, *(uint32_t*)(arg0 + 0x20));
}
