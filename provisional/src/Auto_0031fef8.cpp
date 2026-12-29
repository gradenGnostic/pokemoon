// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_004A3220(void*);
void* sub_003ADAE0(void*);
void sub_003EF27C(void*);
void* sub_003EF848(void*);
void sub_0030181C(void*);
void sub_003EAC4C(void);
void sub_003EAC04(void);
void sub_003EA580(void);
extern "C" uint32_t Auto_0031fef8(void* arg0) __asm__("Auto_0031fef8");
extern "C" uint32_t Auto_0031fef8(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 4);
p = sub_004A3220(p);
(void)sub_003ADAE0(p);
sub_003EF27C(*(void**)((uint8_t*)arg0 + 4));
p = *(void**)((uint8_t*)arg0 + 4);
if (p != 0) {
  sub_0030181C(sub_003EF848(p));
}
sub_003EAC4C();
sub_003EAC04();
sub_003EA580();
return 1;
}
