// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_437388(void* arg0, void* arg1);
void* sub_105500(int32_t arg0, void* arg1);
void* sub_317db8(void* arg0, void* arg1);
void sub_444ac0(void* arg0, int32_t arg1, int32_t arg2, void* arg3);
void sub_354664(void* arg0, int32_t arg1, void* arg2);
void sub_4a8500(void* arg0, void* arg1);
void sub_358fa4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
uint8_t sub_4a7f2c(void* arg0, int32_t arg1, int32_t arg2);
void* sub_317c94(void* arg0, void* arg1, void* arg2, void* arg3);
void sub_359158(void* arg0);
void sub_3591d4(void* arg0, void* arg1);
void sub_47431c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void sub_444bfc(void* arg0, int32_t arg1);
void sub_354704(void* arg0);
extern void* g_literal_385D04;
extern "C" void* Auto_00385ab8(void* arg0, int32_t arg1) __asm__("_ZN5Field13FieldSodateya8EggAdoptEN8Savedata10SodateyaIDE");
extern "C" void* Auto_00385ab8(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* c = *(uint8_t**)(self + 0x0C);
uint8_t* c2 = *(uint8_t**)(c + 0x0C);
if (*(uint8_t*)(c2 + 0x18) >= 6) {
  uint8_t* c3 = *(uint8_t**)(self + 0x0C);
  uint8_t* inner = *(uint8_t**)(c3 + 0x04);
  if (sub_437388((void*)(inner + 0x3F0C), *(void**)(self + 0x04)) == 0) {
    return (void*)0;
  }
}
void* f4 = *(void**)(self + 0x04);
void* r5 = (void*)0;
void* t = sub_105500(0x10, f4);
if (t != 0) {
  r5 = sub_317db8(t, f4);
}
void* r6 = (void*)0;
void* t2 = sub_105500(0x10, f4);
if (t2 != 0) {
  r6 = sub_317db8(t2, f4);
}
void* f10 = *(void**)(self + 0x10);
sub_444ac0(f10, arg1, 0, r5);
sub_444ac0(f10, arg1, 1, r6);
uint8_t stack0C[24] = {0};
uint8_t stack24[32] = {0};
uint8_t stack40[16] = {0};
uint8_t stack50[32] = {0};
uint8_t* c4 = *(uint8_t**)(self + 0x0C);
uint8_t* inner4 = *(uint8_t**)(c4 + 0x04);
uint8_t* r8p = inner4 + 0xEA0;
sub_354664((void*)stack50, 0x0D, f4);
sub_4a8500((void*)r8p, (void*)stack50);
uint8_t* entry = (uint8_t*)f10 + ((int32_t)arg1) * 0x200;
uint32_t w1 = *(uint32_t*)(entry + 0x1E4);
uint32_t w2 = *(uint32_t*)(entry + 0x1E8);
uint32_t w3 = *(uint32_t*)(entry + 0x1EC);
uint32_t w4 = *(uint32_t*)(entry + 0x1F0);
sub_358fa4((void*)stack24, w1, w2, w3, w4);
*(uint32_t*)(stack0C + 0) = *(uint32_t*)(r8p + 8);
*(void**)(stack0C + 4) = (void*)stack50;
uint8_t* c5 = *(uint8_t**)(self + 0x0C);
uint8_t* inner5 = *(uint8_t**)(c5 + 0x04);
stack0C[8] = sub_4a7f2c((void*)(inner5 + 8), 0x278, 1);
*(void**)(stack0C + 12) = (void*)stack24;
uint8_t* c6 = *(uint8_t**)(self + 0x0C);
uint8_t* inner6 = *(uint8_t**)(c6 + 0x04);
stack0C[16] = *(uint8_t*)(inner6 + 0x37C4);
void* sb = sub_317c94(f4, r5, r6, (void*)stack0C);
sub_359158((void*)stack24);
uint8_t* f10b = *(uint8_t**)(self + 0x10);
sub_3591d4((void*)stack40, (void*)stack24);
uint8_t* entry2 = f10b + ((int32_t)arg1) * 0x200;
*(uint32_t*)(entry2 + 0x1E4) = *(uint32_t*)(stack40 + 0);
*(uint32_t*)(entry2 + 0x1E8) = *(uint32_t*)(stack40 + 4);
*(uint32_t*)(entry2 + 0x1EC) = *(uint32_t*)(stack40 + 8);
*(uint32_t*)(entry2 + 0x1F0) = *(uint32_t*)(stack40 + 12);
sub_47431c(g_literal_385D04, 0, 0, 0);
sub_444bfc(*(void**)(self + 0x10), arg1);
sub_354704((void*)stack50);
if (r6 != 0) {
  void (**vptr)(void*) = *(void (***)(void*))r6;
  vptr[2](r6);
}
if (r5 != 0) {
  void (**vptr)(void*) = *(void (***)(void*))r5;
  vptr[2](r5);
}
return sb;
}
